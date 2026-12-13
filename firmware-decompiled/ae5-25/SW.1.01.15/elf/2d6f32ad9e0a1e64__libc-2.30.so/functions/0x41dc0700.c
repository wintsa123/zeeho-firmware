// 功能：功能未能确认；可见对 __read_nocancel、read 的调用。
// 名称：_IO_file_read
// 地址：0x41dc0700
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_file_read(int param_1,void *param_2,size_t param_3)

{
  if (*(int *)(param_1 + 0x3c) << 0x1e < 0) {
    __read_nocancel();
    return;
  }
  read(*(int *)(param_1 + 0x38),param_2,param_3);
  return;
}
