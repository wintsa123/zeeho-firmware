// 功能：功能未能确认；可见返回表达式 param_1 + 2。
// 名称：FUN_4152e43c
// 地址：0x4152e43c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

short * FUN_4152e43c(short *param_1)

{
  do {
    param_1 = param_1 + (ushort)param_1[1];
  } while (*param_1 == 0x77);
  return param_1 + 2;
}
