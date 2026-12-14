// 功能：sysfs unbind 属性：按名称查找设备，确认其当前驱动就是该驱动后解除绑定。
// 名称：unbind_store
// 地址：0xc0584c64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unbind_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    piVar1 = (int *)bus_find_device(0,0,param_2,0xc0584a2d,param_4);
    if ((piVar1 == (int *)0x0) || (param_1 != piVar1[0x11])) {
      put_device();
      return 0xffffffed;
    }
  }
  else {
    if (*(int *)(iVar2 + 0x48) != 0) {
      kobject_get(*(int *)(iVar2 + 0x48) + 8);
    }
    piVar1 = (int *)bus_find_device(iVar2,0,param_2,0xc0584a2d,param_4);
    if ((piVar1 == (int *)0x0) || (param_1 != piVar1[0x11])) {
      put_device();
      param_3 = 0xffffffed;
      goto LAB_c0584cb8;
    }
  }
  if (*piVar1 != 0) {
    mutex_lock(*piVar1 + 0x34);
  }
  device_release_driver(piVar1);
  if (*piVar1 != 0) {
    mutex_unlock(*piVar1 + 0x34);
  }
  put_device(piVar1);
  if (iVar2 == 0) {
    return param_3;
  }
LAB_c0584cb8:
  kobject_put(*(int *)(iVar2 + 0x48) + 8);
  return param_3;
}
