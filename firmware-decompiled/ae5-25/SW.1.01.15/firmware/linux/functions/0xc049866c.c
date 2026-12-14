// 功能：读取符号链接目标：确认 inode 类型为符号链接后调用 inode->i_op->get_link 获取链接内容，类型不符返回 -EINVAL(0xffffffea)。
// 名称：vfs_get_link
// 地址：0xc049866c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_get_link(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((*param_1 & 0x700000) == 0x600000) {
                    /* WARNING: Could not recover jumptable at 0xc049868c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1[10] + 0x18) + 4))(param_1,param_1[10],param_2);
    return uVar1;
  }
  return 0xffffffea;
}
