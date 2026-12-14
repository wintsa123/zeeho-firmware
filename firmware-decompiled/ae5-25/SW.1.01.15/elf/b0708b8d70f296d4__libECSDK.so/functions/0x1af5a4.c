// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af4ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001af5a4
// 地址：0x1af5a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af5a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  do {
    do {
      if (*(int *)(param_1 + 0xc) == 0) {
        return;
      }
    } while (*(int *)(param_1 + 4) == 0);
    FUN_001af4ec(param_1,*(int *)(param_1 + 4),param_2,*(int *)(param_1 + 0xc),param_4);
  } while( true );
}
