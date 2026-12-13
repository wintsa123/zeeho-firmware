// 功能：功能未能确认；检查条件 param_1 < 0xe。
// 名称：aws_isspace
// 地址：0x55f834
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_isspace(byte param_1)

{
  if (param_1 < 0xe) {
    if (8 < param_1) {
      return 1;
    }
  }
  else if (param_1 == 0x20) {
    return 1;
  }
  return 0;
}
