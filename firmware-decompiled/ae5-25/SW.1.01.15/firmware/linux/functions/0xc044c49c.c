// 功能：功能未能确认；可见对 mutex_lock、sysfs_get_uname 的调用。
// 名称：sysfs_override_clocksource
// 地址：0xc044c49c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysfs_override_clocksource
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  mutex_lock(&DAT_c08167b0);
  iVar1 = sysfs_get_uname(param_3,&DAT_c0840c98,param_4);
  if (-1 < iVar1) {
    __clocksource_select(0);
  }
  mutex_unlock(&DAT_c08167b0);
  return iVar1;
}
