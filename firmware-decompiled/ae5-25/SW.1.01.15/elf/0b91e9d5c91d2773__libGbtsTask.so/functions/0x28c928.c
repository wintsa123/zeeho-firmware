// 功能：功能未能确认；可见对 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilBllGetEntryPtrFromIndexEx 的调用。
// 名称：FUN_0028c928
// 地址：0x28c928
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028c928(int param_1,uint param_2,int param_3,undefined4 *param_4,int *param_5,
                 undefined2 *param_6,undefined2 *param_7,undefined2 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  if ((((param_1 == 0) || ((param_3 - 2U & 0xfffd) != 0)) ||
      (uVar3 = CsrBtUtilBllGetNofEntriesEx(), uVar3 <= param_2)) ||
     ((piVar4 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,param_2), piVar4 == (int *)0x0 ||
      (iVar5 = *piVar4, iVar5 == 0)))) {
    uVar2 = 0;
  }
  else {
    if (param_3 == 4) {
      *param_5 = iVar5 + 0x16;
    }
    else {
      *param_4 = *(undefined4 *)(iVar5 + 0x16);
    }
    uVar2 = 1;
    *param_6 = *(undefined2 *)(iVar5 + 4);
    *param_7 = *(undefined2 *)(iVar5 + 6);
    *param_8 = *(undefined2 *)(iVar5 + 8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
