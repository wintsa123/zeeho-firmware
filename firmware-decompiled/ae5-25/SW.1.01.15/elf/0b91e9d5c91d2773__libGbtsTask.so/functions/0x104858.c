// 功能：实现 trans：处理相关业务逻辑；调用 block，读写参数对象字段。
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
