// 功能：填充 upper 路径：令 path 指向 overlay 的 upper 挂载与 ovl_entry 中保存的 upper dentry。
// 名称：ovl_path_upper
// 地址：0xc04e9948
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_path_upper(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 100);
  *param_2 = **(undefined4 **)(*(int *)(param_1 + 0x5c) + 600);
  param_2[1] = *puVar1;
  return;
}
