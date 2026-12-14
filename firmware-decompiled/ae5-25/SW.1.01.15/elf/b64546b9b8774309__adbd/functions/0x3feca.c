// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000401b4、FUN_0002c870，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003feca
// 地址：0x3feca
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003feca(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_20;
  int *local_1c;
  int local_14;

  if (param_1 == (int *)0x0) {
    iVar1 = -1;
  }
  else if (param_1[4] == 0) {
    for (local_14 = 0; local_14 < *param_1; local_14 = local_14 + 1) {
      if (*(int *)(local_14 * 4 + param_1[1]) == param_2) {
        return local_14;
      }
    }
    iVar1 = -1;
  }
  else {
    local_20 = param_2;
    local_1c = param_1;
    FUN_000401b4(param_1);
    if (local_20 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = FUN_0002c870(&local_20,local_1c[1],*local_1c,4,local_1c[4],param_3);
      if (iVar1 == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = iVar1 - local_1c[1] >> 2;
      }
    }
  }
  return iVar1;
}
