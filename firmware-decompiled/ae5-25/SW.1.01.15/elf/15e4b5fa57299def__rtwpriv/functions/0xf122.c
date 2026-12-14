// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138、FUN_0000d868，根据条件分支处理，返回处理结果。
// 名称：FUN_0000f122
// 地址：0xf122
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000f122(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_00009138();
  iVar3 = *piVar1;
  iVar2 = FUN_0000d868(0xf0,param_1,1,0x7fffffff,0,param_2);
  if (iVar2 == -1) {
    iVar2 = *piVar1;
    *piVar1 = iVar3;
    iVar2 = -iVar2;
  }
  return iVar2;
}
