// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "ab"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_41cb4bc8
// 地址：0x41cb4bc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

char * FUN_41cb4bc8(uint param_1)

{
  switch(param_1 & 0x3d) {
  case 1:
  case 0x11:
    return "a";
  default:
    return (char *)0x0;
  case 5:
  case 0x15:
    return "ab";
  case 8:
    return "r";
  case 9:
  case 0x19:
    return "a+";
  case 0xc:
    return "rb";
  case 0xd:
  case 0x1d:
    return "a+b";
  case 0x10:
  case 0x30:
    return "w";
  case 0x14:
  case 0x34:
    return "wb";
  case 0x18:
    return "r+";
  case 0x1c:
    return "r+b";
  case 0x38:
    return "w+";
  case 0x3c:
    return "w+b";
  }
}
