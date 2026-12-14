// 功能：实现 xmlThrDefPedanticParserDefaultValue：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000f7ac8、DAT_000f7adc，返回处理结果。
// 名称：xmlThrDefPedanticParserDefaultValue
// 地址：0x7f2e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefPedanticParserDefaultValue(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000f7ac8);
  uVar1 = DAT_000f7adc;
  DAT_000f7adc = param_1;
  xmlMutexUnlock(DAT_000f7ac8);
  return uVar1;
}
