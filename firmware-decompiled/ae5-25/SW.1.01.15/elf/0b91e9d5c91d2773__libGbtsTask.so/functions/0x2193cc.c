// 功能：实现 DM_HCI_CHANGE_LOCAL_NAME_REQ_TSerFree：清理、释放相关资源或注销对象；调用 namePartFree、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：DM_HCI_CHANGE_LOCAL_NAME_REQ_TSerFree
// 地址：0x2193cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_CHANGE_LOCAL_NAME_REQ_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    namePartFree(param_1 + 4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
