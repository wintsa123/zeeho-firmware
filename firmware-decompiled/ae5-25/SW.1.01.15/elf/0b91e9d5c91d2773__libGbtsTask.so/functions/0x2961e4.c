// 功能：功能未能确认。
// 名称：CsrHciExtractScoHeader
// 地址：0x2961e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciExtractScoHeader(undefined2 *param_1,undefined2 *param_2,ushort *param_3)

{
  *param_2 = *param_1;
  *param_3 = (ushort)*(byte *)(param_1 + 1);
  return;
}
