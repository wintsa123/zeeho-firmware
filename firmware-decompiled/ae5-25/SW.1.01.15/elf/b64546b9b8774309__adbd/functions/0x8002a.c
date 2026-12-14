// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080008、FUN_00040136，根据条件分支处理，返回处理结果。
// 名称：FUN_0008002a
// 地址：0x8002a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008002a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00080008(param_1,param_2,param_3);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00040136(param_1,iVar1);
  }
  return uVar2;
}
