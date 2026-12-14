// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "ILL"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_000e5c34
// 地址：0xe5c34
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000e5c34(undefined4 *param_1)

{
  switch(*(undefined4 *)*param_1) {
  case 4:
    return "ILL";
  default:
    return "UNKNOWN SIGNAL";
  case 6:
    return "ABRT";
  case 7:
    return "BUS";
  case 8:
    return "FPE";
  case 0xb:
    return "SEGV";
  }
}
