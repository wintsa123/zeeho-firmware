// 功能：根据 entry_valid 更新 dentry 的过期时间：全零时把 dentry 私有数据中的超时写 0，否则换算成绝对 jiffies 写回。
// 名称：fuse_change_entry_timeout
// 地址：0xc04e1258
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_change_entry_timeout(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;

  if (*(int *)(param_2 + 0x20) == 0 &&
      (*(int *)(param_2 + 0x10) == 0 && *(int *)(param_2 + 0x14) == 0)) {
    puVar1 = *(undefined4 **)(param_1 + 100);
    *puVar1 = 0;
    puVar1[1] = 0;
    return;
  }
  uVar2 = time_to_jiffies_part_0();
  **(undefined8 **)(param_1 + 100) = uVar2;
  return;
}
