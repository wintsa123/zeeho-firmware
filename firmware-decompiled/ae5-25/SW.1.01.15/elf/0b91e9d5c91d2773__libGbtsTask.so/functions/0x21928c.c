// 功能：实现 DM_HCI_WRITE_CURRENT_IAC_LAP_REQ_TSerFree：设置、写入或发送数据；调用 iacPartFree、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：DM_HCI_WRITE_CURRENT_IAC_LAP_REQ_TSerFree
// 地址：0x21928c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_WRITE_CURRENT_IAC_LAP_REQ_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    iacPartFree(param_1 + 8,*(undefined1 *)(param_1 + 4));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
