// 功能：功能未能确认；可见对 dev_warn 的调用。
// 名称：touchscreen_set_params
// 地址：0xc05e90f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void touchscreen_set_params(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((int)((*(uint *)(param_1 + 0x80 + ((int)param_2 >> 5) * 4) >> (param_2 & 0x1f)) << 0x1f) < 0)
  {
    iVar1 = param_2 * 0x18 + *(int *)(param_1 + 0xec);
    *(undefined4 *)(iVar1 + 8) = param_3;
    *(undefined4 *)(iVar1 + 0xc) = param_4;
    return;
  }
  dev_warn(param_1 + 0x188,"DT specifies parameters but the axis %lu is not set up\n",param_2);
  return;
}
