// 功能：功能未能确认；可见对 __hw_addr_del_ex、__hw_addr_del_entry_part_0 的调用。
// 名称：__hw_addr_unsync_one
// 地址：0xc062e0e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hw_addr_unsync_one(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __hw_addr_del_ex(param_1,param_3 + 8,param_4,*(undefined1 *)(param_3 + 0x28),0,1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_3 + 0x30) + -1;
    *(int *)(param_3 + 0x30) = iVar1;
    *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + -1;
    if (iVar1 == 0) {
      __hw_addr_del_entry_part_0(param_2,param_3);
      return;
    }
  }
  return;
}
