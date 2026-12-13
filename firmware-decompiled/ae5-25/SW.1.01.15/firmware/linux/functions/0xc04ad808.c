// 功能：功能未能确认；可见对 __fdget、get_pipe_info 的调用。
// 名称：sys_vmsplice
// 地址：0xc04ad808
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_vmsplice(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puStack_7c;
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [64];

  if (0x400 < param_3) {
    return -0x16;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = __fdget();
  uVar4 = uVar1 & 0xfffffffc;
  if (uVar4 == 0) {
    return -9;
  }
  if (*(int *)(uVar4 + 0x20) << 0x1e < 0) {
    puStack_7c = auStack_60;
    uVar5 = 0;
    if ((param_4 & 8) != 0) {
      uVar5 = 4;
    }
    iVar2 = get_pipe_info(uVar4);
    if (iVar2 != 0) {
      iVar3 = import_iovec(1,param_2,param_3,8,&puStack_7c,auStack_78);
      if (-1 < iVar3) {
        pipe_lock(iVar2);
        iVar3 = wait_for_space(iVar2,param_4);
        if (iVar3 == 0) {
          iVar3 = iter_to_pipe(auStack_78,iVar2,uVar5);
        }
        pipe_unlock(iVar2);
        if (0 < iVar3) {
          wakeup_pipe_readers(iVar2);
        }
        kfree(puStack_7c);
      }
      goto LAB_c04ad836;
    }
  }
  else if (*(int *)(uVar4 + 0x20) << 0x1f < 0) {
    iVar3 = vmsplice_to_user(uVar4,param_2,param_3,param_4);
    goto LAB_c04ad836;
  }
  iVar3 = -9;
LAB_c04ad836:
  if ((int)(uVar1 << 0x1f) < 0) {
    fput(uVar4);
  }
  return iVar3;
}
