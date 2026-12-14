// 功能：实现 CsrBtHidhSdpSdpDisable：清理、释放相关资源或注销对象；调用 CsrBtSdcGetBoolDirect、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhSdpSdpDisable
// 地址：0x14a074
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhSdpSdpDisable(int param_1,undefined4 param_2,int param_3)

{
  char local_15;
  int local_14;

  local_14 = __stack_chk_guard;
  CsrBtSdcGetBoolDirect(*(undefined2 *)(param_3 + 8),*(undefined4 *)(param_3 + 4),param_2,&local_15)
  ;
  if (local_15 != '\0') {
    *(byte *)(param_1 + 0x55) = *(byte *)(param_1 + 0x55) | 8;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
