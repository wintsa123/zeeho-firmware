// 功能：功能未能确认；可见对 __hw_addr_add_ex 的调用。
// 名称：__hw_addr_sync_one
// 地址：0xc062ddf0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __hw_addr_sync_one(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __hw_addr_add_ex(param_1,param_2 + 8,param_3,*(undefined1 *)(param_2 + 0x28),0,1,
                           *(undefined4 *)(param_2 + 0x2c));
  if (iVar1 == 0 || iVar1 == -0x11) {
    if (iVar1 != 0) {
      return 0;
    }
    *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 1;
    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
  }
  return iVar1;
}
