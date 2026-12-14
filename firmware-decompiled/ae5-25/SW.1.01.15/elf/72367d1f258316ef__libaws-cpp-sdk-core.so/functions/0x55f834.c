// 功能：判断字节是否为空白字符：制表/换行/垂直制表/换页/回车（0x09-0x0d）或空格0x20返回1。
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
