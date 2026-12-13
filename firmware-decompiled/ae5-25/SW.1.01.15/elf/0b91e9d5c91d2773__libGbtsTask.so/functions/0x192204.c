// 功能：功能未能确认；可见对 CsrCmnListElementAddFirst 的调用。
// 名称：FUN_00192204
// 地址：0x192204
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00192204(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListElementAddFirst(param_1 + 0x14,param_2 + 0xdc);
  *(int *)(iVar2 + 0xd8) = iVar2 + 0xdc;
  if (param_2 == 0) {
    if (param_3 == 0) goto LAB_0019223a;
  }
  else {
    if (param_3 == 0) {
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      goto LAB_0019223a;
    }
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
LAB_0019223a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
