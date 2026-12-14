// 功能：实现 assertReallyMapped：处理异常、断言或终止执行流程；调用 android::BpMemoryHeap::assertReallyMapped、Parcel::Parcel、IMemoryHeap::getInterfaceDescriptor、Parcel::writeInterfaceToken、Parcel::readFileDescriptor，使用字符串 "IMemory"，根据条件分支处理，读写参数对象字段。
// 名称：assertReallyMapped
// 地址：0x31394
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemoryHeap::assertReallyMapped() const */

void __thiscall android::BpMemoryHeap::assertReallyMapped(BpMemoryHeap *this)

{
  undefined4 uVar1;
  String16 *pSVar2;
  int iVar3;
  int __fd;
  size_t __len;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int __fd_00;
  void *pvVar7;
  int *piVar8;
  Mutex *local_90;
  undefined4 local_8c;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  if (*(int *)(this + 0x14) == -1) {
    Parcel::Parcel(aPStack_88);
    Parcel::Parcel(aPStack_58);
    pSVar2 = (String16 *)IMemoryHeap::getInterfaceDescriptor();
    Parcel::writeInterfaceToken(aPStack_88,pSVar2);
    iVar3 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),1,aPStack_88,aPStack_58,0);
    __fd = Parcel::readFileDescriptor(aPStack_58);
    __len = Parcel::readInt32();
    uVar4 = Parcel::readInt32();
    uVar5 = Parcel::readInt32();
    if (iVar3 != 0) {
      IInterface::asBinder();
      uVar1 = local_8c;
      pcVar6 = strerror(-iVar3);
      __android_log_print(6,"IMemory","binder=%p transaction failed fd=%d, size=%zd, err=%d (%s)",
                          uVar1,__fd,__len,iVar3,pcVar6);
      sp<android::IBinder_const>::~sp((sp<android::IBinder_const> *)&local_8c);
    }
    __fd_00 = dup(__fd);
    if (__fd_00 == -1) {
      piVar8 = __errno_location();
      pcVar6 = strerror(*piVar8);
      __android_log_print(6,"IMemory","cannot dup fd=%d, size=%zd, err=%d (%s)",__fd,__len,iVar3,
                          pcVar6);
    }
    local_90 = (Mutex *)(this + 0x2c);
    if ((uVar4 & 1) == 0) {
      iVar3 = 3;
    }
    else {
      iVar3 = 1;
    }
    Mutex::lock(local_90);
    if (*(int *)(this + 0x14) == -1) {
      this[0x28] = (BpMemoryHeap)0x1;
      pvVar7 = mmap64((void *)0x0,__len,iVar3,1,__fd_00,(ulonglong)uVar5);
      *(void **)(this + 0x18) = pvVar7;
      if (pvVar7 == (void *)0xffffffff) {
        IInterface::asBinder();
        piVar8 = __errno_location();
        pcVar6 = strerror(*piVar8);
        __android_log_print(6,"IMemory","cannot map BpMemoryHeap (binder=%p), size=%zd, fd=%d (%s)",
                            local_8c,__len,__fd_00,pcVar6);
        sp<android::IBinder_const>::~sp((sp<android::IBinder_const> *)&local_8c);
        close(__fd_00);
      }
      else {
        *(size_t *)(this + 0x1c) = __len;
        *(uint *)(this + 0x20) = uVar4;
        *(uint *)(this + 0x24) = uVar5;
        android_atomic_release_store(__fd_00,this + 0x14);
      }
    }
    Mutex::Autolock::~Autolock((Autolock *)&local_90);
    Parcel::~Parcel(aPStack_58);
    Parcel::~Parcel(aPStack_88);
  }
  return;
}
