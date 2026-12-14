// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dbde，根据条件分支处理，返回处理结果。
// 名称：FUN_00074b90
// 地址：0x74b90
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00074b90(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0003dbde(param_1,param_2,param_3);
    if (param_3 == iVar1) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
