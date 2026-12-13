// 功能：功能未能确认；可见对 warn_slowpath_null、_regmap_select_page 的调用。
// 名称：_regmap_bus_formatted_write
// 地址：0xc058d770
// 组件：Linux
// 反编译器：Ghidra 12.2

void _regmap_bus_formatted_write(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint auStack_14 [2];

  auStack_14[0] = param_2;
  if ((*(int *)(param_1 + 0x48) == 0) || (*(int *)(param_1 + 0x34) == 0)) {
    warn_slowpath_null("drivers/base/regmap/regmap.c",0x62b);
    iVar1 = *(int *)(param_1 + 0x124);
    param_2 = auStack_14[0];
  }
  else {
    iVar1 = *(int *)(param_1 + 0x124);
  }
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    while (*(uint *)(iVar1 + 0x14) <= param_2) {
      if (param_2 <= *(uint *)(iVar1 + 0x18)) {
        iVar1 = _regmap_select_page(param_1,auStack_14,iVar1,1);
        if (iVar1 != 0) {
          return;
        }
        param_2 = auStack_14[0];
        goto LAB_c058d7a0;
      }
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0) goto LAB_c058d7a0;
    }
  }
LAB_c058d7a0:
  (**(code **)(param_1 + 0x34))(param_1,param_2,param_3);
  (**(code **)(*(int *)(param_1 + 0x48) + 4))
            (*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x24));
  return;
}
