// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020474、FUN_000355e4、large，使用字符串 "Expression tree is too large (maximum depth %…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036c80
// 地址：0x36c80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00036c80(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00020474(param_2);
  if (*(int *)(*param_1 + 0x6c) < *(int *)(param_2 + 0x18)) {
    FUN_000355e4(param_1,"Expression tree is too large (maximum depth %d)",*(int *)(*param_1 + 0x6c)
                 ,param_4);
    return;
  }
  return;
}
