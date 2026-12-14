// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "pmeth_fn.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00072956
// 地址：0x72956
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00072956(int *param_1)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0x30) == 0)) {
    FUN_00020326(6,0x8f,0x96,"pmeth_fn.c",0x7c);
    iVar1 = -2;
  }
  else {
    param_1[4] = 0x10;
    if (*(int *)(*param_1 + 0x2c) == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x2c))(param_1);
      if (iVar1 < 1) {
        param_1[4] = 0;
      }
    }
  }
  return iVar1;
}
