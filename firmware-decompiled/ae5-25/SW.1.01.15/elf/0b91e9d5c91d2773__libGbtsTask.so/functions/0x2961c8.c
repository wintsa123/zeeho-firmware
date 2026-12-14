// 功能：实现 CsrHciExtractAclHeader：查询、读取或获取所需数据；读写参数对象字段。
// 名称：CsrHciExtractAclHeader
// 地址：0x2961c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciExtractAclHeader(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  *param_2 = *param_1;
  *param_3 = param_1[1];
  return;
}
