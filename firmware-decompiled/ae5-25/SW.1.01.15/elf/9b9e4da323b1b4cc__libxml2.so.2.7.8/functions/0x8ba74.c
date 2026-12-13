// 功能：功能未能确认；可见对 xmlSchemaInitTypes、xmlHashLookup2 的调用。
// 名称：xmlSchemaGetPredefinedType
// 地址：0x8ba74
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaGetPredefinedType(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (DAT_000d7b18 == 0) {
    xmlSchemaInitTypes();
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = xmlHashLookup2(DAT_000d7b14,param_1,param_2,param_4);
  return uVar1;
}
