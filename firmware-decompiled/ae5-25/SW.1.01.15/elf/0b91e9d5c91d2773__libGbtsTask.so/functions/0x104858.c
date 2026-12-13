// 功能：功能未能确认。
// 名称：trans
// 地址：0x104858
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001048be) */

void trans(short *param_1,short *param_2)

{
  short sVar1;

  sVar1 = *param_2;
  *param_1 = (short)((*param_1 * 0x500) / 800);
  *param_2 = (short)((sVar1 * 0x2d0) / 0x1e0);
  return;
}
