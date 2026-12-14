// 功能：实现 CsrBtUtilSdrGetServiceUuid128：查询、读取或获取所需数据；调用 CsrBtUtilSdrGetServiceUuid128AndResult、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtUtilSdrGetServiceUuid128
// 地址：0x28cc50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetServiceUuid128(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtUtilSdrGetServiceUuid128AndResult();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
