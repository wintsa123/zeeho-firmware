// 功能：处理 clocksource sysfs 的 unbind 写操作：解析用户输入的名称，在 mutex 下查找对应 clocksource 并调用 clocksource_unbind。
// 名称：sysfs_unbind_clocksource
// 地址：0xc044c42c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysfs_unbind_clocksource(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char acStack_30 [32];

  iVar1 = sysfs_get_uname(param_3,acStack_30,param_4);
  if (-1 < iVar1) {
    mutex_lock(&DAT_c08167b0);
    for (puVar2 = DAT_c08167a8; (undefined4 **)puVar2 != &DAT_c08167a8;
        puVar2 = (undefined4 *)*puVar2) {
      iVar1 = strcmp((char *)puVar2[-1],acStack_30);
      if (iVar1 == 0) {
        iVar1 = clocksource_unbind(puVar2 + -0xd);
        mutex_unlock(&DAT_c08167b0);
        if (iVar1 == 0) {
          iVar1 = param_4;
        }
        return iVar1;
      }
    }
    iVar1 = -0x13;
    mutex_unlock(&DAT_c08167b0);
  }
  return iVar1;
}
