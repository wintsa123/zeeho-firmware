// 功能：功能未能确认；检查条件 param_1 == 0x20。
// 名称：av_isspace
// 地址：0x19dd0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

bool av_isspace(int param_1)

{
  if (param_1 == 0x20) {
    return true;
  }
  return param_1 - 9U < 5;
}
