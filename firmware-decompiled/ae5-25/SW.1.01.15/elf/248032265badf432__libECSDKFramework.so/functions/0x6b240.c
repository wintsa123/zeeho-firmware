// 功能：Json::Reader::containsNewLine，检查输入区间是否含换行。
// 名称：containsNewLine
// 地址：0x6b240
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::containsNewLine(char const*, char const*) */

undefined4 Json::Reader::containsNewLine(char *param_1,char *param_2)

{
  if (param_2 <= param_1) {
    return 0;
  }
  if (*param_1 != '\r' && *param_1 != '\n') {
    do {
      if (param_1 == param_2 + -1) {
        return 0;
      }
      param_1 = param_1 + 1;
    } while (*param_1 != '\r' && *param_1 != '\n');
  }
  return 1;
}
