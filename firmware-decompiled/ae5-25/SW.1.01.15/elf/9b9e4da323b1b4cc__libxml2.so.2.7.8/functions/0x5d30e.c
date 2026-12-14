// 功能：实现 xmlXPathCastBooleanToString：处理相关业务逻辑；调用 xmlStrdup，使用字符串 "false"，根据条件分支处理。
// 名称：xmlXPathCastBooleanToString
// 地址：0x5d30e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathCastBooleanToString(int param_1)

{
  char *pcVar1;

  if (param_1 == 0) {
    pcVar1 = "false";
  }
  else {
    pcVar1 = "true";
  }
  xmlStrdup(pcVar1);
  return;
}
