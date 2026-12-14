// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_00014600、FUN_000141e8、FUN_00014660，使用字符串 "ArbitrationMachine"，读写参数对象字段，返回处理结果。
// 名称：FUN_0001467c
// 地址：0x1467c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_0001467c(int param_1)

{
  undefined1 auStack_1c [16];

  FUN_000145a8(auStack_1c,"ArbitrationMachine","~ArbitrationMachine",1);
  FUN_00014600(auStack_1c);
  FUN_000141e8(param_1 + 8);
  FUN_00014660(param_1 + 4);
  return param_1;
}
