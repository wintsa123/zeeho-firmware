// 功能：功能未能确认；可见返回表达式 iVar2 + param_1。
// 名称：FUN_00096fec
// 地址：0x96fec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00096fec(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_14;

  iVar2 = param_1;
  uStack_14 = param_2;
  if (param_3 == (undefined4 *)0x0) {
    FUN_0009e9e4(&uStack_14);
    param_3 = &uStack_14;
  }
  uVar1 = FUN_0008cd78(param_3);
  iVar2 = FUN_0009e9d0(param_1,param_2,param_4,uVar1,iVar2);
  return iVar2 + param_1;
}
