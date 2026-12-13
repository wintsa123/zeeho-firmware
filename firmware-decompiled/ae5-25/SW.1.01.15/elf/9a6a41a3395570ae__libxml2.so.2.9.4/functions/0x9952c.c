// 功能：功能未能确认；可见对 xmlDictCreate 的调用。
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
