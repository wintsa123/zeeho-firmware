// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138、FUN_0000d868，根据条件分支处理，返回处理结果。
// 名称：FUN_0000a0a2
// 地址：0xa0a2
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000a0a2(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_2 == 0) {
    uVar4 = 0x81;
  }
  else {
    uVar4 = 1;
  }
  piVar1 = (int *)FUN_00009138();
  iVar3 = *piVar1;
  iVar2 = FUN_0000d868(0xf0,param_1,uVar4,1,0,param_2,param_3);
  if (iVar2 == -1) {
    iVar2 = *piVar1;
    *piVar1 = iVar3;
    iVar2 = -iVar2;
  }
  return iVar2;
}
