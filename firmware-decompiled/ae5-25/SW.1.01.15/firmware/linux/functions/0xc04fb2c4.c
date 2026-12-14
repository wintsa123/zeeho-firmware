// 功能：从 ipc_ids 注销 IPC 对象：idr_remove 移除对应槽位并递减 in_use，供 IPC_RMID 使用。
// 名称：ipc_rmid
// 地址：0xc04fb2c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipc_rmid(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *(uint *)(param_2 + 4);
  uVar2 = uVar1 & 0x7fff;
  uVar3 = uVar1 * -0x20000 >> 0x11;
  if (-1 < (int)-uVar1) {
    uVar2 = -uVar3;
  }
  idr_remove(param_1 + 5,uVar2,-uVar1,uVar3,param_4);
  *param_1 = *param_1 + -1;
  *param_2 = 1;
  return;
}
