// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlSchemaGetParserErrors
// 地址：0x995bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaGetParserErrors(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0xc);
    }
    if (param_4 == (undefined4 *)0x0) {
      return 0;
    }
    *param_4 = *(undefined4 *)(param_1 + 4);
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 8);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0xc);
  }
  if (param_4 == (undefined4 *)0x0) {
    return 0;
  }
  *param_4 = *(undefined4 *)(param_1 + 4);
  return 0;
}
