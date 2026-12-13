// 功能：功能未能确认；可见将 0x100 写入 param_1 偏移 8 处的操作。
// 名称：CsrBtAvrcpConfigRoleNoSupport
// 地址：0x173724
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpConfigRoleNoSupport(undefined1 *param_1)

{
  int iVar1;
  int iVar2;

  *(undefined2 *)(param_1 + 8) = 0x100;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = __stack_chk_guard;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
