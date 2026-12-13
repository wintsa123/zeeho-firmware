// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_000da0ec
// 地址：0xda0ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000da0ec(int *param_1)

{
  if (*(int *)(*param_1 + 0x2ac) == 0) {
    return;
  }
  memset((void *)param_1[10],0x7f,param_1[5] * param_1[6]);
  param_1[9] = 0;
  param_1[8] = param_1[3] * 3;
  return;
}
