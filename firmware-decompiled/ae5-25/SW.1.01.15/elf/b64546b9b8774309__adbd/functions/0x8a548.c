// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ab8e、FUN_0008815e，根据条件分支处理，返回处理结果。
// 名称：FUN_0008a548
// 地址：0x8a548
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a548(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008ab8e(param_1,param_2,param_4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0008815e(0,param_1,param_1,param_3,param_4);
  }
  return uVar2;
}
