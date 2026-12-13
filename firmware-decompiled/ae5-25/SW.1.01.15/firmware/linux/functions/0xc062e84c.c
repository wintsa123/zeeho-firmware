// 功能：功能未能确认；可见对 dst_destroy、__dst_free 的调用。
// 名称：dst_destroy_rcu
// 地址：0xc062e84c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_destroy_rcu(void)

{
  int iVar1;

  iVar1 = dst_destroy();
  if (iVar1 == 0) {
    return;
  }
  __dst_free();
  return;
}
