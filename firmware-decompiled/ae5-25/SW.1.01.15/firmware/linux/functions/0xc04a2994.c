// 功能：通用时间戳更新：根据 flags（ATIME/MTIME/CTIME）把当前时间写入 inode 对应时间字段，并调用 __mark_inode_dirty 标记脏；处理时间相等无需更新。
// 名称：generic_update_time
// 地址：0xc04a2994
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_update_time(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if ((int)(param_3 << 0x1f) < 0) {
    uVar1 = param_2[1];
    *(undefined4 *)(param_1 + 0x38) = *param_2;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
  }
  if ((param_3 & 8) != 0) {
    uVar2 = *(uint *)(param_1 + 0xa8);
    *(uint *)(param_1 + 0xa8) = uVar2 + 1;
    *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + (uint)(0xfffffffe < uVar2);
  }
  if ((int)(param_3 << 0x1d) < 0) {
    uVar1 = param_2[1];
    *(undefined4 *)(param_1 + 0x48) = *param_2;
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
  }
  if ((int)(param_3 << 0x1e) < 0) {
    uVar1 = param_2[1];
    *(undefined4 *)(param_1 + 0x40) = *param_2;
    *(undefined4 *)(param_1 + 0x44) = uVar1;
  }
  uVar1 = 0x801;
  uVar2 = ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) ^ 0x2000000) & 0x3ffffff) >> 0x19;
  if ((param_3 & 8) != 0) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    uVar1 = 0x800;
  }
  __mark_inode_dirty(param_1,uVar1);
  return 0;
}
