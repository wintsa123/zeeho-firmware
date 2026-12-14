// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010748，根据条件分支处理，返回处理结果。
// 名称：FUN_00010870
// 地址：0x10870
// 组件：timestamp
// 反编译器：Ghidra 12.2

uint FUN_00010870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar3 = 0x60;
  }
  else {
    uVar3 = 0x61;
  }
  FUN_00010748(uVar3,0,param_3,param_4,param_4);
  iVar1 = FUN_00010748(uVar3,1);
  uVar2 = FUN_00010748(uVar3,0);
  return uVar2 | iVar1 << 0x10;
}
