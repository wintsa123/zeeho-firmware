// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cca4、FUN_0001cab0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ae10
// 地址：0x1ae10
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001ae10(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0001cca4();
    FUN_0001cab0(param_1 + 4,param_2);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return;
}
