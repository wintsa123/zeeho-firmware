// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_000405c0、FUN_0004033a，使用字符串 "eng_table.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006ea5c
// 地址：0x6ea5c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006ea5c(int *param_1)

{
  FUN_000295ac(9,0x1e,"eng_table.c",0xe3);
  if (*param_1 != 0) {
    FUN_000405c0(*param_1,0x6ea43);
    FUN_0004033a(*param_1);
    *param_1 = 0;
  }
  FUN_000295ac(10,0x1e,"eng_table.c",0xeb);
  return;
}
