// 功能：实现 CsrBtHogdAppGetMouseBootInputReport：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtHogdAppGetMouseBootInputReport
// 地址：0x2c3244
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppGetMouseBootInputReport(byte *param_1)

{
  int iVar1;
  byte *pbVar2;

  iVar1 = __stack_chk_guard;
  pbVar2 = (byte *)CsrPmemAlloc(3);
  *pbVar2 = 0;
  pbVar2[1] = 0;
  pbVar2[2] = 0;
  *pbVar2 = *param_1 & 7;
  pbVar2[1] = param_1[1];
  pbVar2[2] = param_1[2];
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
