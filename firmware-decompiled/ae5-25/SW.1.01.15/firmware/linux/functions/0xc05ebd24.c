// 功能：功能未能确认；I²C 总线的获取路径（i2c_get_adapter），调用 mutex_lock、idr_find_slowpath、try_module_get。
// 名称：i2c_get_adapter
// 地址：0xc05ebd24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * i2c_get_adapter(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;

  mutex_lock(&DAT_c082bd24);
  if (_DAT_c084ab1c != (uint *)0x0) {
    if ((param_1 & 0xffffff00) == *_DAT_c084ab1c) {
      puVar1 = (undefined4 *)_DAT_c084ab1c[(param_1 & 0xff) + 2];
      goto LAB_c05ebd4e;
    }
  }
  puVar1 = (undefined4 *)idr_find_slowpath(&DAT_c084ab1c,param_1);
LAB_c05ebd4e:
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = try_module_get(*puVar1), iVar2 == 0)) {
    mutex_unlock(&DAT_c082bd24);
    return (undefined4 *)0x0;
  }
  get_device(puVar1 + 0xe);
  mutex_unlock(&DAT_c082bd24);
  return puVar1;
}
