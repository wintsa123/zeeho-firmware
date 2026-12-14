// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _IO_file_setbuf，操作全局量 DAT_41e600f4、DAT_41e5fea8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dbf94c
// 地址：0x41dbf94c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbf94c(int param_1)

{
  int iVar1;

  *(undefined1 **)(param_1 + 0x98) = _IO_file_jumps;
  *(undefined1 **)(*(int *)(param_1 + 0x5c) + 0x90) = _IO_wfile_jumps;
  iVar1 = _IO_file_setbuf();
  if (iVar1 == 0) {
    *(undefined **)(param_1 + 0x98) = &DAT_41e600f4;
    *(undefined **)(*(int *)(param_1 + 0x5c) + 0x90) = &DAT_41e5fea8;
    return;
  }
  return;
}
