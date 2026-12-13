// 功能：功能未能确认。
// 名称：ofld_func_cfg_88xx
// 地址：0xbc79c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 ofld_func_cfg_88xx(int param_1,undefined4 *param_2)

{
  if ((*(int *)(param_1 + 0x1e0) == 2) && (0x7c00 < (uint)param_2[1])) {
    return 0x17;
  }
  *(undefined4 *)(param_1 + 0x10c) = *param_2;
  *(undefined4 *)(param_1 + 0x110) = param_2[1];
  return 0;
}
