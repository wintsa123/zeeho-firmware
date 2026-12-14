// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 closedir、free、FUN_414d7bbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4157a9f4
// 地址：0x4157a9f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4157a9f4(int param_1)

{
  if (*(DIR **)(param_1 + 4) != (DIR *)0x0) {
    closedir(*(DIR **)(param_1 + 4));
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  FUN_414d7bbc(param_1);
  return param_1;
}
