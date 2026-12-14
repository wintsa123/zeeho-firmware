// 功能：实现 DM_SM_IO_CAPABILITY_REQUEST_RSP_TSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：DM_SM_IO_CAPABILITY_REQUEST_RSP_TSerFree
// 地址：0x217660
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_IO_CAPABILITY_REQUEST_RSP_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((param_1 != 0) && (*(char *)(param_1 + 0x15) != '\0')) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0x18));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x1c));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
