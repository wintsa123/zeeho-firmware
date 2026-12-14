// 功能：释放模块自动加载参数数组：遍历 modprobe argv 的每个字符串执行 kfree，再释放数组本体。
// 名称：free_modprobe_argv
// 地址：0xc0429ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_modprobe_argv(int param_1)

{
  kfree(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc));
  kfree(*(undefined4 *)(param_1 + 0x18));
  return;
}
