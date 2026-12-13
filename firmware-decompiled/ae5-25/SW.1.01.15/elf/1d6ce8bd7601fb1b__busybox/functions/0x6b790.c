// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：FUN_0006b790
// 地址：0x6b790
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b790(void)

{
  double in_d0;
  double dVar1;

  dVar1 = (double)(float)(0x5f375a86 - ((int)(float)in_d0 >> 1));
  return SUB84((-(dVar1 * in_d0 * 0.5) * dVar1 + 1.5) * dVar1 * in_d0,0);
}
