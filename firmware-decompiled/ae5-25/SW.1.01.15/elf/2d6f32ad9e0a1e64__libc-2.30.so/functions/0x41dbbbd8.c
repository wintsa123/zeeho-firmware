// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、_IO_wdefault_finish，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dbbbd8
// 地址：0x41dbbbd8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbbbd8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  if ((*(void **)(iVar1 + 0x18) != (void *)0x0) && (-1 < *(int *)(param_1 + 0x3c) << 0x1c)) {
    free(*(void **)(iVar1 + 0x18));
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  _IO_wdefault_finish(param_1);
  return;
}
