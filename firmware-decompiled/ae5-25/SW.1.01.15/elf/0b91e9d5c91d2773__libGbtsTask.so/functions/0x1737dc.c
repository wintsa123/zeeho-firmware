// 功能：实现 CsrBtAvrcpFreeRemoteFeaturesInd：清理、释放相关资源或注销对象；调用 CsrBtAvrcpUtilFreeRoleDetails、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpFreeRemoteFeaturesInd
// 地址：0x1737dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpFreeRemoteFeaturesInd(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*param_1 != 0) {
    CsrBtAvrcpUtilFreeRoleDetails(*param_1 + 0xc);
    CsrBtAvrcpUtilFreeRoleDetails(*param_1 + 0x20);
    CsrPmemFree(*param_1);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
