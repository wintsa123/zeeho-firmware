// 功能：实现 xmlSchemaNewMemParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN_000771fc、xmlDictCreate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSchemaNewMemParserCtxt
// 地址：0x82b3c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSchemaNewMemParserCtxt(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_2 < 1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_000771fc();
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x38) = param_1;
      *(int *)(iVar1 + 0x3c) = param_2;
      uVar2 = xmlDictCreate();
      *(undefined4 *)(iVar1 + 0x50) = uVar2;
    }
  }
  return iVar1;
}
