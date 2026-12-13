// 功能：功能未能确认；可见对 import_single_range、import_iovec 的调用。
// 名称：aio_read
// 地址：0xc04bd63c
// 组件：Linux
// 反编译器：Ghidra 12.2

int aio_read(aiocb *__aiocbp)

{
  int iVar1;
  int in_r2;
  int iVar2;
  undefined1 **ppuVar3;
  undefined1 *puStack_74;
  undefined1 *apuStack_70 [2];
  undefined4 uStack_68;
  undefined1 auStack_58 [64];

  iVar2 = __aiocbp->aio_fildes;
  puStack_74 = auStack_58;
  if ((~*(uint *)(iVar2 + 0x20) & 1) != 0) {
    return -9;
  }
  if (*(int *)(*(int *)(iVar2 + 0x14) + 0x10) == 0) {
    return -0x16;
  }
  if (in_r2 == 0) {
    ppuVar3 = apuStack_70;
    iVar1 = import_single_range();
    if (iVar1 != 0) {
      return iVar1;
    }
    puStack_74 = (undefined1 *)0x0;
  }
  else {
    ppuVar3 = &puStack_74;
    iVar1 = import_iovec();
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = rw_verify_area(0,iVar2,&__aiocbp->aio_reqprio,uStack_68,ppuVar3);
  if (iVar1 == 0) {
    iVar2 = (**(code **)(*(int *)(iVar2 + 0x14) + 0x10))(__aiocbp,apuStack_70);
    if (iVar2 == -0x204) {
      iVar2 = -4;
    }
    else if (iVar2 < -0x203) {
      if (iVar2 == -0x211) {
        iVar1 = -0x211;
        goto LAB_c04bd6be;
      }
    }
    else if (iVar2 + 0x202U < 3) {
      iVar2 = -4;
    }
    aio_complete(__aiocbp,iVar2,0);
  }
LAB_c04bd6be:
  kfree(puStack_74);
  return iVar1;
}
