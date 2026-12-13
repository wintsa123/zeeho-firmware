// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：FUN_000465cc
// 地址：0x465cc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000465cc(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1[1] == 0) {
    iVar2 = param_1[0xd];
    if (param_3 == param_1[4] + iVar2) {
      uVar3 = *param_1;
      iVar1 = FUN_00046268(param_1 + 4,param_4,iVar2,param_1[4],param_2,uVar3);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_00046268(param_1 + 0xd,param_4,0,iVar2,param_2,uVar3), iVar1 == 0)) {
        return;
      }
      param_1[1] = iVar1;
      return;
    }
  }
  return;
}
