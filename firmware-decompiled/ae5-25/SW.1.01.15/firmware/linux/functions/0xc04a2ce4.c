// 功能：功能未能确认；可见对 list_lru_del、disableIRQinterrupts 的调用。
// 名称：inode_lru_list_del
// 地址：0xc04a2ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_lru_list_del(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = list_lru_del(*(int *)(param_1 + 0x1c) + 700,param_1 + 0x88,param_3,param_4,param_4);
  if (iVar1 != 0) {
    disableIRQinterrupts();
    DAT_c08198dc = DAT_c08198dc + -1;
  }
  return;
}
