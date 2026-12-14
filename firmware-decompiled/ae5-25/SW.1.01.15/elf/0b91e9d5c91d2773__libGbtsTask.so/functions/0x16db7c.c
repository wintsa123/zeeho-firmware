// 功能：实现 CsrBtAvrcpUtilGo2Busy：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpUtilGo2Busy
// 地址：0x16db7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilGo2Busy(int param_1,undefined2 param_2)

{
  int iVar1;

  *(undefined2 *)(param_1 + 0x1e) = param_2;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 2) = 1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
