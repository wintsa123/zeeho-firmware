// 功能：将 0 写入 param_1 偏移 8 处的字段。
// 名称：CsrBtSppDeactivateStateCmScoXHandler
// 地址：0x181e2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00181e4e) */

void CsrBtSppDeactivateStateCmScoXHandler(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
