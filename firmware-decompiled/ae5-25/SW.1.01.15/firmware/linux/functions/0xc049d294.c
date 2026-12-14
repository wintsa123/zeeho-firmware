// 功能：清除 file->f_owner 的 pid 记录：关中断下 put_pid 并清空 owner 的 pid/type 字段，用于释放 fasync 或文件时的 owner 清理。
// 名称：f_delown
// 地址：0xc049d294
// 组件：Linux
// 反编译器：Ghidra 12.2

void f_delown(int param_1)

{
  disableIRQinterrupts();
  put_pid(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  enableIRQinterrupts();
  return;
}
