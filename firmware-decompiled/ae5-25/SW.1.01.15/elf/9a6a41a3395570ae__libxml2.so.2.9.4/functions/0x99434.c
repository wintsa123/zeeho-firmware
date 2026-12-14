// 功能：实现 xmlSchemaNewParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN_0008bcc8、xmlDictCreate、xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSchemaNewParserCtxt
// 地址：0x99434
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSchemaNewParserCtxt(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = 0;
  if ((param_1 != 0) && (iVar1 = FUN_0008bcc8(), iVar1 != 0)) {
    uVar2 = xmlDictCreate();
    *(undefined4 *)(iVar1 + 0x50) = uVar2;
    uVar2 = xmlDictLookup(uVar2,param_1,0xffffffff);
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  }
  return iVar1;
}
