// 功能：Parcel：写入 Blob。
// 名称：writeBlob
// 地址：0x2b9e8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeBlob(unsigned int, android::Parcel::WritableBlob*) */

int __thiscall android::Parcel::writeBlob(Parcel *this,uint param_1,WritableBlob *param_2)

{
  int iVar1;
  void *__addr;
  int iVar2;
  int *piVar3;
  bool bVar4;

  if ((this[0x26] == (Parcel)0x0) || (param_1 < 0xa001)) {
    iVar1 = writeInt32((int)this);
    if (iVar1 != 0) {
      return iVar1;
    }
    __addr = (void *)writeInplace(this,param_1);
    if (__addr != (void *)0x0) {
      bVar4 = false;
LAB_0002ba28:
      Blob::init((Blob *)param_2,bVar4,__addr,param_1);
      return 0;
    }
  }
  else {
    iVar1 = ashmem_create_region("Parcel Blob");
    if (-1 < iVar1) {
      iVar2 = ashmem_set_prot_region(iVar1,3);
      if (-1 < iVar2) {
        __addr = mmap64((void *)0x0,param_1,3,1,iVar1,0);
        if (__addr == (void *)0xffffffff) {
          piVar3 = __errno_location();
          iVar2 = -*piVar3;
        }
        else {
          iVar2 = ashmem_set_prot_region(iVar1,1);
          if (((-1 < iVar2) && (iVar2 = writeInt32((int)this), iVar2 == 0)) &&
             (iVar2 = writeFileDescriptor(this,iVar1,true), iVar2 == 0)) {
            bVar4 = true;
            goto LAB_0002ba28;
          }
        }
        munmap(__addr,param_1);
      }
      close(iVar1);
      return iVar2;
    }
  }
  return -0xc;
}
