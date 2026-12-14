// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0016e9a4，包含循环遍历，读写参数对象字段。
// 名称：FUN_0016df48
// 地址：0x16df48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016df48(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int local_10;
  int local_c;

  for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
      FUN_0016e9a4(param_5,param_1 + local_10,param_2 + local_c,1);
    }
  }
  return;
}
