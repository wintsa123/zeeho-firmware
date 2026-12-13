// 功能：功能未能确认；可见对 __memzero、__hw_addr_add_ex 的调用。
// 名称：dev_addr_init
// 地址：0xc062db3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_addr_init(int param_1)

{
  int iVar1;
  undefined1 auStack_30 [32];

  iVar1 = param_1 + 0x1a0;
  *(int *)(param_1 + 0x1a0) = iVar1;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(int *)(param_1 + 0x1a4) = iVar1;
  __memzero(auStack_30,0x20);
  iVar1 = __hw_addr_add_ex(iVar1,auStack_30,0x20,1,0,0,0);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1a0) + 8;
  }
  return;
}
