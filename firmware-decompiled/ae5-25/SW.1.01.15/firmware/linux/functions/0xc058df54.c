// 功能：功能未能确认；可见对 warn_slowpath_null、_regmap_raw_write 的调用。
// 名称：_regmap_bus_raw_write
// 地址：0xc058df54
// 组件：Linux
// 反编译器：Ghidra 12.2

void _regmap_bus_raw_write(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;

  if ((*(int *)(param_1 + 0x48) == 0) ||
     (pcVar1 = *(code **)(param_1 + 0x3c), pcVar1 == (code *)0x0)) {
    warn_slowpath_null("drivers/base/regmap/regmap.c",0x64d);
    pcVar1 = *(code **)(param_1 + 0x3c);
  }
  (*pcVar1)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c),param_3,0
           );
  _regmap_raw_write(param_1,param_2,
                    *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x20),
                    *(undefined4 *)(param_1 + 0x30));
  return;
}
