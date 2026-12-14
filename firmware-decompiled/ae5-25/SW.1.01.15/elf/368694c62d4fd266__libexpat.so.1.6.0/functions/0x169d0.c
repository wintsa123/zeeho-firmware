// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012534、FUN_00016950、FUN_00016990，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000169d0
// 地址：0x169d0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_000169d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c [2];

  local_1c[0] = param_2;
  iVar1 = FUN_00012534(param_1,*(undefined4 *)(param_1 + 0x90),local_1c,param_3,param_4,
                       *(char *)(param_1 + 0x1e4) == '\0');
  if ((iVar1 == 0) && (local_1c[0] != 0)) {
    if (*(int *)(param_1 + 0x1dc) == 0) {
      *(undefined4 *)(param_1 + 0x118) = 0x16951;
      FUN_00016950(param_1,local_1c[0],param_3,param_4);
      return;
    }
    *(undefined4 *)(param_1 + 0x118) = 0x16991;
    FUN_00016990(param_1,local_1c[0],param_3,param_4);
  }
  return;
}
