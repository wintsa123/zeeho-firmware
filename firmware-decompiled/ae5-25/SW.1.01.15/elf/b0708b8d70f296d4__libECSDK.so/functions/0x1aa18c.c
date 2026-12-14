// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a9dc8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001aa18c
// 地址：0x1aa18c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001aa18c(int param_1,int param_2,uint param_3)

{
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x2c4) == 0) {
    param_3 = param_3 | 1;
  }
  if (param_3 != 0) {
    FUN_001a9dc8();
  }
  return 0;
}
