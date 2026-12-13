// 功能：功能未能确认。
// 名称：FUN_0009d56a
// 地址：0x9d56a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d56a(uint *param_1,uint param_2)

{
  if (0x1f < param_2) {
    param_2 = param_2 - 0x20;
    param_1[1] = *param_1;
    *param_1 = 0;
  }
  param_1[1] = param_1[1] << (param_2 & 0xff) | *param_1 >> (0x20 - param_2 & 0xff);
  *param_1 = *param_1 << (param_2 & 0xff);
  return;
}
