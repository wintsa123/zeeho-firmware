// 功能：功能未能确认；可见对 dev_get_by_name_rcu、capable 的调用。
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
