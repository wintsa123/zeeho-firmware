// 功能：实现 xmlSchemaNewMemParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN_0008bcc8、xmlDictCreate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSchemaNewMemParserCtxt
// 地址：0x9952c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSchemaNewMemParserCtxt(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  bool bVar3;

  bVar3 = param_1 == 0;
  iVar1 = 0;
  if (!bVar3) {
    iVar1 = param_2;
  }
  if ((bVar3 || param_2 == 0) || iVar1 < 0) {
    unaff_r4 = 0;
  }
  if (((!bVar3 && param_2 != 0) && iVar1 >= 0) && (unaff_r4 = FUN_0008bcc8(), unaff_r4 != 0)) {
    *(int *)(unaff_r4 + 0x38) = param_1;
    *(int *)(unaff_r4 + 0x3c) = param_2;
    uVar2 = xmlDictCreate();
    *(undefined4 *)(unaff_r4 + 0x50) = uVar2;
  }
  return unaff_r4;
}
