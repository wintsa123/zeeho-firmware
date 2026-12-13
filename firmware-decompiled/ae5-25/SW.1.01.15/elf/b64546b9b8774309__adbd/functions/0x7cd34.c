// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_0007cd34
// 地址：0x7cd34
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0007cd34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_00040112(param_2);
  uVar2 = FUN_00040136(param_2,iVar1 + -1);
  iVar1 = FUN_00040112(param_3);
  uVar3 = FUN_00040136(param_3,iVar1 + -1);
  iVar1 = FUN_000454f2(uVar2,uVar3);
  return iVar1 == 0;
}
