// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201930c、FUN_4202b2c4、FUN_4202b614，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202a684
// 地址：0x4202a684
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a684(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_4201930c();
      iVar1 = *(int *)(param_1 + 0x4c);
    }
    FUN_4202b2c4(iVar1);
    FUN_4202b614(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_4201930c();
      iVar1 = *(int *)(param_1 + 0x50);
    }
    FUN_4202b2c4(iVar1);
    FUN_4202b614(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}
