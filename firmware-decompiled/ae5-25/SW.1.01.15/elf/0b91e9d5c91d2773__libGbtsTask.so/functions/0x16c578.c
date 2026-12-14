// 功能：实现 CsrBtAvrcpDataInsertAvctpHeader：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpDataInsertAvctpHeader
// 地址：0x16c578
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDataInsertAvctpHeader(byte *param_1,char param_2,byte param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  param_1[1] = 0x11;
  *param_1 = param_2 << 4 | (param_3 & 1) << 1;
  param_1[2] = 0xe;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
