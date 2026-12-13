// 功能：功能未能确认；可见对 __module_get 的调用。
// 名称：netlink_add_tap
// 地址：0xc0645b84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netlink_add_tap(int *param_1)

{
  undefined4 *puVar1;

  if (*(short *)(*param_1 + 0x154) == 0x338) {
    param_1[2] = (int)DAT_c0801964;
    param_1[3] = (int)&DAT_c0801964;
    puVar1 = (undefined4 *)((int)DAT_c0801964 + 4);
    DAT_c0801964 = param_1 + 2;
    *puVar1 = param_1 + 2;
    __module_get(param_1[1]);
    return 0;
  }
  return 0xffffffea;
}
