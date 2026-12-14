// 功能：实现 CsrBtSdcGetServiceName：查询、读取或获取所需数据；调用 CsrBtSdcGetTextStringDirect、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtSdcGetServiceName
// 地址：0x28fc74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcGetServiceName(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtSdcGetTextStringDirect();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
