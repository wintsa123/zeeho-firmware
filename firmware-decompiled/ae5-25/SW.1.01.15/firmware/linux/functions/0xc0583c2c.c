// 功能：功能未能确认；可见对 mutex_trylock、msleep 的调用。
// 名称：lock_device_hotplug_sysfs
// 地址：0xc0583c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lock_device_hotplug_sysfs(void)

{
  int iVar1;
  uint *puVar2;
  undefined4 in_r3;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  iVar1 = mutex_trylock(&DAT_c0821520);
  if (iVar1 == 0) {
    msleep(5);
    puVar2 = *(uint **)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 4);
    disableIRQinterrupts();
    *puVar2 = *puVar2 | 1;
    return 0xfffffdff;
  }
  return 0;
}
