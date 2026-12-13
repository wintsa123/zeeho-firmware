// 功能：功能未能确认；可见对 regmap_writeable、regcache_write 的调用。
// 名称：_regmap_write
// 地址：0xc058d5f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int _regmap_write(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1;
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  iVar1 = regmap_writeable(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = -5;
  }
  else {
    if ((*(char *)(param_1 + 0xfd) != '\0') || (*(char *)(param_1 + 0xcc) != '\0')) {
LAB_c058d61a:
                    /* WARNING: Could not recover jumptable at 0xc058d628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(param_1 + 0xc4))(iVar2,param_2,param_3);
      return iVar2;
    }
    iVar1 = regcache_write(param_1,param_2,param_3);
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0xfc) == '\0') goto LAB_c058d61a;
      *(undefined1 *)(param_1 + 0x10c) = 1;
    }
  }
  return iVar1;
}
