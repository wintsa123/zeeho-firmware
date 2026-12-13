// 功能：功能未能确认；可见对 put_files_struct 的调用。
// 名称：exit_files
// 地址：0xc04a472c
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_files(int param_1)

{
  if (*(int *)(param_1 + 0x330) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x330) = 0;
  put_files_struct();
  return;
}
