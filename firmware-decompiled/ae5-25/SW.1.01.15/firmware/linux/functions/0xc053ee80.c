// 功能：assoc_array 编辑的 RCU 清理回调：延迟释放旧节点内存与不再引用的子树，遍历编辑记录并调用 destroy_subtree 或 kfree。
// 名称：assoc_array_rcu_cleanup
// 地址：0xc053ee80
// 组件：Linux
// 反编译器：Ghidra 12.2

void assoc_array_rcu_cleanup(int param_1)

{
  code *pcVar1;
  uint uVar2;

  if (*(uint *)(param_1 + 0x1c) != 0) {
    (**(code **)(*(int *)(param_1 + 0xc) + 0x10))(*(uint *)(param_1 + 0x1c) & 0xfffffffe);
  }
  if (*(uint *)(param_1 + 0x2c) != 0) {
    kfree(*(uint *)(param_1 + 0x2c) & 0xfffffffc);
  }
  uVar2 = *(uint *)(param_1 + 0x30);
  if (uVar2 != 0) {
    if (-1 < (int)(uVar2 << 0x1f)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc053eec8);
      (*pcVar1)();
    }
    *(undefined4 *)(uVar2 & 0xfffffffc) = 0;
    if (*(int *)(param_1 + 0x30) != 0) {
      assoc_array_destroy_subtree_part_0(*(int *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x10));
    }
  }
  kfree(param_1);
  return;
}
