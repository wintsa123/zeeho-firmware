// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010ed8、FUN_0001137c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00010f14
// 地址：0x10f14
// 组件：servicemanager
// 反编译器：Ghidra 12.2

int FUN_00010f14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  int iVar2;

  iVar1 = FUN_00010ed8(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 4);
    if (((iVar2 != 0) && (*(int *)(iVar1 + 0x10) == 0)) &&
       (FUN_0001137c(param_4,100000), extraout_r1 - 99000U < 1000)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}
