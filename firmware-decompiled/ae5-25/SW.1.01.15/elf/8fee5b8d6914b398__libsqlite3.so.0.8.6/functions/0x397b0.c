// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000396cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000397b0
// 地址：0x397b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000397b0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (-1 < *(int *)(param_2 + 4) << 0x17) {
    if ((param_3 != 0) && (*(int *)(param_3 + 4) << 0x17 < 0)) {
      FUN_000396cc(param_1,param_3);
      return;
    }
    iVar1 = FUN_000396cc(param_1,param_2);
    if (iVar1 != 0) {
      return;
    }
    param_2 = param_3;
  }
  FUN_000396cc(param_1,param_2);
  return;
}
