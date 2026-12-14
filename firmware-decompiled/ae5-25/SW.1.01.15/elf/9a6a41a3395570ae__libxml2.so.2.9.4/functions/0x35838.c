// 功能：实现 xmlPedanticParserDefault：处理相关业务逻辑；调用 __xmlPedanticParserDefaultValue，返回处理结果。
// 名称：xmlPedanticParserDefault
// 地址：0x35838
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlPedanticParserDefault(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)__xmlPedanticParserDefaultValue();
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)__xmlPedanticParserDefaultValue();
  *puVar1 = param_1;
  return uVar2;
}
