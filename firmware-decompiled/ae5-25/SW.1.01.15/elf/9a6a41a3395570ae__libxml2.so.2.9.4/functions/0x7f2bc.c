// 功能：实现 __xmlPedanticParserDefaultValue：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。
// 名称：__xmlPedanticParserDefaultValue
// 地址：0x7f2bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * __xmlPedanticParserDefaultValue(void)

{
  int iVar1;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    return (undefined4 *)(iVar1 + 0x1a8);
  }
  return &xmlPedanticParserDefaultValue;
}
