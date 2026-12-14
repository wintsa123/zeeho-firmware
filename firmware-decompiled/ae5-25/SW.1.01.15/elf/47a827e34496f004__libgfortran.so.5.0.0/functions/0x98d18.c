// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fflush，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00098d18
// 地址：0x98d18
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00098d18(int param_1)

{
  FILE *__stream;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    __stream = stdin;
  }
  else if (iVar1 == 1) {
    __stream = stdout;
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    __stream = stderr;
  }
  fflush(__stream);
  return;
}
