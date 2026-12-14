// 功能：按总线编号获取 I2C 适配器：持总线互斥锁用 idr_find 查找，找到后 try_module_get 增加模块引用并增加设备引用，返回适配器指针。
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
