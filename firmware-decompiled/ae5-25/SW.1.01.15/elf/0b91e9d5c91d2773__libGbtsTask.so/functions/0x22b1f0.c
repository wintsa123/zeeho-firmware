// 功能：实现 L2CA_CONFIG_RSP_TSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_CONFIG_RSP_TSerFree
// 地址：0x22b1f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_CONFIG_RSP_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x14) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
