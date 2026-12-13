// 功能：功能未能确认；可见对 svc_unregister 的调用。
// 名称：FUN_41e26000
// 地址：0x41e26000
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e26000(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_41e25938();
  while (iVar2 = *(int *)(iVar1 + 0xb4), iVar2 != 0) {
    svc_unregister(*(rpcprog_t *)(iVar2 + 4),*(rpcvers_t *)(iVar2 + 8));
  }
  return;
}
