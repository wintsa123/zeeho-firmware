// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：dev_get_regmap_match
// 地址：0xc058d2ec
// 组件：Linux
// 反编译器：Ghidra 12.2

bool dev_get_regmap_match(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  if ((param_2 == (int *)0x0) || (uVar2 = 0, *param_2 == 0)) {
    warn_slowpath_null("drivers/base/regmap/regmap.c",0x4d4,param_3,uVar2,param_4);
    return false;
  }
  bVar1 = true;
  if (param_3 != 0) {
    bVar1 = *(int *)(*param_2 + 0x50) == param_3;
  }
  return bVar1;
}
