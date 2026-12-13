// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlSchemaValidCtxtGetParserCtxt
// 地址：0xa13c8
// 组件：libxml2.so.2.9.4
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
