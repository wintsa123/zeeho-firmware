// 功能：设置 proc_dir_entry 的 size 字段：把传入的两个 32 位参数分别写入 pde+0x18 与 pde+0x1c，构成 64 位文件大小。
// 名称：proc_set_size
// 地址：0xc04c6b5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_set_size(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  return;
}
