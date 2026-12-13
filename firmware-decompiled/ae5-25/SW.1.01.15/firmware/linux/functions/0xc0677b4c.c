// 功能：功能未能确认；可见对 dev_get_by_index_rcu 的调用。
// 名称：inetdev_by_index
// 地址：0xc0677b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inetdev_by_index(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = dev_get_by_index_rcu();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x1bc);
  }
  return uVar2;
}
