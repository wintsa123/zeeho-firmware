// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42184ed4，操作全局量 DAT_4218651c，根据条件分支处理，包含循环遍历。
// 名称：FUN_42184f68
// 地址：0x42184f68
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void FUN_42184f68(undefined4 param_1,int param_2)

{
  for (; 9 < param_2; param_2 = param_2 + -10) {
    FUN_42184ed4(param_1,&DAT_4218651c,10);
  }
  if (param_2 < 1) {
    return;
  }
  FUN_42184ed4(param_1,&DAT_4218651c,param_2);
  return;
}
