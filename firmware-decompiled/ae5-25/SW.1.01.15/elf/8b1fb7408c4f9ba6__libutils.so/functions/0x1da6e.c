// 功能：功能未能确认；可见循环处理逻辑。
// 名称：strnlen16
// 地址：0x1da6e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int strnlen16(short *param_1,int param_2)

{
  short *psVar1;

  psVar1 = param_1;
  while ((param_2 != 0 && (*psVar1 != 0))) {
    param_2 = param_2 + -1;
    psVar1 = psVar1 + 1;
  }
  return (int)psVar1 - (int)param_1 >> 1;
}
