// 功能：创建 sysfs 符号链接的静默版本，同样调用 sysfs_do_create_link_sd，但关闭重名告警。
// 名称：sysfs_create_link_nowarn
// 地址：0xc04ced70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sysfs_create_link_nowarn(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    iVar1 = _DAT_c0845bfc;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x18);
  }
  if (iVar1 == 0) {
    return 0xfffffff2;
  }
  uVar2 = sysfs_do_create_link_sd();
  return uVar2;
}
