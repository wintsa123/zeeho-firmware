// 功能：功能未能确认；可见对 ipc_alloc 的调用。
// 名称：ipc_rcu_alloc
// 地址：0xc04fb304
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipc_rcu_alloc(int param_1)

{
  int iVar1;

  iVar1 = ipc_alloc(param_1 + 0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 1;
  }
  return;
}
