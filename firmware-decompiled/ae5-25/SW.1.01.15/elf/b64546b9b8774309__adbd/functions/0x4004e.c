// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0004004e
// 地址：0x4004e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0004004e(int *param_1)

{
  if ((param_1 != (int *)0x0) && (0 < *param_1)) {
    memset((void *)param_1[1],0,*param_1 << 2);
    *param_1 = 0;
  }
  return;
}
