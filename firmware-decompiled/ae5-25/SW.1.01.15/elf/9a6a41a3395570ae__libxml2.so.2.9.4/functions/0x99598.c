// 功能：实现 xmlSchemaSetParserStructuredErrors：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlSchemaSetParserStructuredErrors
// 地址：0x99598
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaSetParserStructuredErrors(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 4) = param_3;
    if (iVar1 == 0) {
      return;
    }
    param_1 = *(int *)(iVar1 + 0x58);
    *(undefined4 *)(iVar1 + 0x10) = param_2;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 4) = param_3;
  } while (param_1 != 0);
  return;
}
