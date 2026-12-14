// 功能：设置 proc_dir_entry 的属主字段：把 param_2 写入 pde+0xc、param_3 写入 pde+0x10，对应 uid/gid。
// 名称：proc_set_user
// 地址：0xc04c6b64
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_set_user(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}
