// 功能：实现 toDisplayString：处理相关业务逻辑；调用 QUrl::toDisplayString、toString，返回处理结果。
// 名称：toDisplayString
// 地址：0x41565088
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::toDisplayString(QUrlTwoFlags<QUrl::UrlFormattingOption, QUrl::ComponentFormattingOption>)
   const */

undefined4 QUrl::toDisplayString(undefined4 param_1,undefined4 param_2,uint param_3)

{
  toString(param_1,param_2,param_3 | 2);
  return param_1;
}
