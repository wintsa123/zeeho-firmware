// 功能：实现 xmlSchemaValueGetAsBoolean：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：xmlSchemaValueGetAsBoolean
// 地址：0xa2cb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSchemaValueGetAsBoolean(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 0xf)) {
    return 0;
  }
  return param_1[2];
}
