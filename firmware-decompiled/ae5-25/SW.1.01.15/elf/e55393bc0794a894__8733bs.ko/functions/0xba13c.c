// 功能：功能未能确认。
// 名称：ofld_func_cfg_87xx
// 地址：0xba13c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 ofld_func_cfg_87xx(int param_1,undefined4 *param_2)

{
  if ((*(int *)(param_1 + 0x1bc) == 2) && (0x7c00 < (uint)param_2[1])) {
    return 0x17;
  }
  *(undefined4 *)(param_1 + 0xe8) = *param_2;
  *(undefined4 *)(param_1 + 0xec) = param_2[1];
  return 0;
}
