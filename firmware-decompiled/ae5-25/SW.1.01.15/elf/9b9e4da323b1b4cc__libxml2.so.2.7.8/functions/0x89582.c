// 功能：实现 xmlSchemaValidCtxtGetParserCtxt：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSchemaValidCtxtGetParserCtxt
// 地址：0x89582
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaValidCtxtGetParserCtxt(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  return uVar1;
}
