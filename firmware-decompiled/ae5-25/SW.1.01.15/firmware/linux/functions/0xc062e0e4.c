// 功能：从设备同步列表删除单个条目：调用 __hw_addr_del_ex 删除后递减源条目的 refcount/sync 计数，计数归零时 RCU 释放该条目。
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
