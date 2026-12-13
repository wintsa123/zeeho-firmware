// 功能：BpMemory：读取 Memory。
// 名称：getMemory
// 地址：0x311e4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemory::getMemory(int*, unsigned int*) const */

int * android::BpMemory::getMemory(int *param_1,uint *param_2)

{
  sp *psVar1;
  String16 *pSVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *in_r2;
  uint *in_r3;
  int local_90;
  undefined4 local_8c;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  psVar1 = (sp *)(param_2 + 5);
  if (*(int *)psVar1 == 0) {
    Parcel::Parcel(aPStack_88);
    Parcel::Parcel(aPStack_58);
    pSVar2 = (String16 *)IMemory::getInterfaceDescriptor();
    Parcel::writeInterfaceToken(aPStack_88,pSVar2);
    iVar3 = (**(code **)(*(int *)param_2[2] + 0x14))((int *)param_2[2],1,aPStack_88,aPStack_58,0);
    if (iVar3 == 0) {
      Parcel::readStrongBinder();
      uVar4 = Parcel::readInt32();
      uVar5 = Parcel::readInt32();
      if (local_90 != 0) {
        IMemoryHeap::asInterface((IMemoryHeap *)&local_8c,(sp *)&local_90);
        FUN_0003026a(psVar1,local_8c);
        sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)&local_8c);
        if (param_2[5] != 0) {
          param_2[6] = uVar4;
          param_2[7] = uVar5;
        }
      }
      sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_90);
    }
    Parcel::~Parcel(aPStack_58);
    Parcel::~Parcel(aPStack_88);
  }
  if (in_r2 != (uint *)0x0) {
    *in_r2 = param_2[6];
  }
  if (in_r3 != (uint *)0x0) {
    *in_r3 = param_2[7];
  }
  sp<android::IMemoryHeap>::sp((sp<android::IMemoryHeap> *)param_1,psVar1);
  return param_1;
}
