// 功能：检查 mount。
// 名称：check_mount
// 地址：0xc049fa20
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_mount(undefined4 *param_1,uint *param_2)

{
  if ((*param_2 & 0x10000) != 0) {
    *param_1 = 1;
  }
  return;
}
