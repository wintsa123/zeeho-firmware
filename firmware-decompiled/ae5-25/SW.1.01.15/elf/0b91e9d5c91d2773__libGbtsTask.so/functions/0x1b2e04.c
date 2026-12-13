// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 1 处的操作。
// 名称：CsrBtCmReturnConnIdServerContextStruct
// 地址：0x1b2e04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReturnConnIdServerContextStruct
               (undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4)

{
  int iVar1;

  *(undefined2 *)(param_1 + 1) = param_4;
  *(undefined1 *)((int)param_1 + 6) = param_3;
  iVar1 = __stack_chk_guard;
  *param_1 = param_2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
