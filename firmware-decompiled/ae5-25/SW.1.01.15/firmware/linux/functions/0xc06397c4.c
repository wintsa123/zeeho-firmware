// 功能：按设备名按需加载驱动模块：先用 dev_get_by_name_rcu 查找设备，未找到且有相应能力时依次尝试 request_module("netdev-%s") 与 "%s"。
// 名称：dev_load
// 地址：0xc06397c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_load(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = dev_get_by_name_rcu();
  if (iVar1 == 0) {
    iVar1 = capable(0xc);
    if ((iVar1 != 0) && (iVar1 = __request_module(1,"netdev-%s",param_2), iVar1 == 0)) {
      return;
    }
    iVar1 = capable(0x10);
    if (iVar1 != 0) {
      __request_module(1,"%s",param_2);
      return;
    }
  }
  return;
}
