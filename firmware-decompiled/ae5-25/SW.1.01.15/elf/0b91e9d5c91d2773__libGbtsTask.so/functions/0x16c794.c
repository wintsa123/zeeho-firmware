// 功能：实现 CsrBtAvrcpDataInsertAvcPassThroughHeader：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpDataInsertAvcPassThroughHeader
// 地址：0x16c794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDataInsertAvcPassThroughHeader(int param_1,char param_2,byte param_3)

{
  int iVar1;

  *(byte *)(param_1 + 6) = param_3 & 0x7f | param_2 << 7;
  *(undefined1 *)(param_1 + 5) = 0x7c;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 7) = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
