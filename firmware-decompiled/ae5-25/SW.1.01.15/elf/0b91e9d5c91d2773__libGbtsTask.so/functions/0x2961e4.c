// 功能：实现 CsrHciExtractScoHeader：查询、读取或获取所需数据；读写参数对象字段。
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
