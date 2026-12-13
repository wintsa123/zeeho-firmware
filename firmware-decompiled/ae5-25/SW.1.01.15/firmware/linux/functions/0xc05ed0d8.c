// 功能：功能未能确认；I²C 总线的添加路径（i2c_add_adapter），调用 mutex_lock、idr_alloc、mutex_unlock。
// 名称：i2c_add_adapter
// 地址：0xc05ed0d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int i2c_add_adapter(int param_1)

{
  int iVar1;

  mutex_lock(&DAT_c082bd24);
  iVar1 = idr_alloc(&DAT_c084ab1c,param_1,_DAT_c084ab10,0,0x24000c0);
  mutex_unlock(&DAT_c082bd24);
  if (iVar1 < 0) {
    warn_slowpath_fmt("drivers/i2c/i2c-core.c",0x78c,"couldn\'t get idr");
    return iVar1;
  }
  *(int *)(param_1 + 0x170) = iVar1;
  iVar1 = i2c_register_adapter(param_1);
  return iVar1;
}
