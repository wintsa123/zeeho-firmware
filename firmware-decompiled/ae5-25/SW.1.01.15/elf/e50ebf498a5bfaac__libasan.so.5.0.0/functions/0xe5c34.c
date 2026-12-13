// 功能：功能未能确认；根据 *(undefined4 *)*param_1 分派处理分支。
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
