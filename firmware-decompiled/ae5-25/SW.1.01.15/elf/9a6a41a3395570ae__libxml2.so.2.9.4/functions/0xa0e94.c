// 功能：实现 xmlSchemaSetValidErrors：设置、写入或发送数据；调用 xmlSchemaSetParserErrors，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaSetValidErrors
// 地址：0xa0e94
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaSetValidErrors(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 4) = param_4;
  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  xmlSchemaSetParserErrors();
  return;
}
