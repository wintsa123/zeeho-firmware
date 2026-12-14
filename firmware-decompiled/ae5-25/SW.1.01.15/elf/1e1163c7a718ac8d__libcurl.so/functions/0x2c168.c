// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bcfc、FUN_00042e04、FUN_00042e2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c168
// 地址：0x2c168
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002c168(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = *(int *)(param_2 + 8) + -1;
    *(int *)(param_2 + 8) = iVar1;
    if (iVar1 == 0) {
      FUN_0002bcfc(param_2,param_2,param_3,param_4);
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_00042e04(param_1,3,2);
    }
    iVar1 = *(int *)(param_2 + 8) + -1;
    *(int *)(param_2 + 8) = iVar1;
    if (iVar1 == 0) {
      FUN_0002bcfc(param_2);
      iVar1 = *(int *)(param_1 + 0x78);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x78);
    }
    if (iVar1 != 0) {
      FUN_00042e2c(param_1,3);
      return;
    }
  }
  return;
}
