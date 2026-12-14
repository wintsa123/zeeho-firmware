// 功能：实现 xmlSAX2GetParameterEntity：查询、读取或获取所需数据；调用 xmlGetParameterEntity，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2GetParameterEntity
// 地址：0xb6aa0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2GetParameterEntity(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  xmlGetParameterEntity(*(undefined4 *)(param_1 + 8));
  return;
}
