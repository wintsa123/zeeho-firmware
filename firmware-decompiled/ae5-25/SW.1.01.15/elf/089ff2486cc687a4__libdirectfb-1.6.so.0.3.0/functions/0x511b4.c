// 功能：功能未能确认；可见对 dfb_layer_at、dfb_layer_region_set_configuration 的调用。
// 名称：FUN_000511b4
// 地址：0x511b4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_000511b4(int param_1,void *param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x10c) == 0) {
    iVar1 = dfb_layer_at(*(undefined4 *)(param_1 + 0xac));
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x28))
                      (iVar1,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),param_2,0);
  }
  else {
    iVar1 = dfb_layer_region_set_configuration(*(int *)(param_1 + 0x10c));
  }
  if (iVar1 == 0) {
    memcpy((void *)(param_1 + 0x110),param_2,100);
  }
  return iVar1;
}
