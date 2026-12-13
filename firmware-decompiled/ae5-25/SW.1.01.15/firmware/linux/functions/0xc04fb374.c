// 功能：功能未能确认；可见对 vfree、kfree 的调用。
// 名称：ipc_rcu_free
// 地址：0xc04fb374
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ipc_rcu_free(uint param_1)

{
  if (param_1 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= param_1) {
    vfree();
    return;
  }
  kfree();
  return;
}
