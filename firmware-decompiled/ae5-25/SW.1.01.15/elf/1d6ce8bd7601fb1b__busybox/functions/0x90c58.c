// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_00098b08、FUN_0009ea74，根据条件分支处理，返回处理结果。
// 名称：FUN_00090c58
// 地址：0x90c58
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00090c58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00085074(param_1,0,param_3,param_4,param_4);
  if (iVar1 < 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_00098b08(iVar1,0x4c01,0);
    FUN_0009ea74(iVar1);
  }
  return uVar2;
}
