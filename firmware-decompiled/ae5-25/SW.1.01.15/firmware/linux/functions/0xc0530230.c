// 功能：按 netlink 协议与类型查找可用的 kobject namespace
// 名称：kobj_ns_netlink
// 地址：0xc0530230
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kobj_ns_netlink(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 != 1) {
    return 0;
  }
  uVar1 = 0;
  if (_DAT_c08480c0 != 0) {
    uVar1 = (**(code **)(_DAT_c08480c0 + 0xc))(param_2);
  }
  return uVar1;
}
