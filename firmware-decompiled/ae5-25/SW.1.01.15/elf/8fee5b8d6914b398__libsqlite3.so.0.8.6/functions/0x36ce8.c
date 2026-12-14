// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025be8、FUN_00036c80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036ce8
// 地址：0x36ce8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00036ce8(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 0) {
    if (param_3 != 0) {
      FUN_00025be8(*param_1,param_3,1);
      return;
    }
  }
  else {
    iVar1 = param_1[9];
    *(int *)(param_2 + 0x14) = param_3;
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x200800;
    if (iVar1 == 0) {
      FUN_00036c80();
      return;
    }
  }
  return;
}
