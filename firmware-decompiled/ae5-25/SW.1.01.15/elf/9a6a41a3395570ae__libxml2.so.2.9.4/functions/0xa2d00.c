// 功能：实现 xmlSchemaNewNOTATIONValue：初始化、分配或创建对象并建立所需关联；调用 FUN_000a1cc4，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaNewNOTATIONValue
// 地址：0xa2d00
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaNewNOTATIONValue(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000a1cc4(0x1c);
  if ((iVar1 != 0) && (*(undefined4 *)(iVar1 + 8) = param_1, param_2 != 0)) {
    *(int *)(iVar1 + 0xc) = param_2;
  }
  return;
}
