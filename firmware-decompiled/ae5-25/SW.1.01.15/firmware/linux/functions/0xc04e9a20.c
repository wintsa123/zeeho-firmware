// 功能：返回指定层的真实挂载：上层标记为真时返回 overlay 的 upper 挂载，否则层数非零时返回 ovl_entry+0x1c 记录的 lower 挂载。
// 名称：ovl_entry_mnt_real
// 地址：0xc04e9a20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_entry_mnt_real(int param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    return **(undefined4 **)(*(int *)(param_2 + 0x1c) + 600);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x1c);
}
