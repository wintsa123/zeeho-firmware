// 功能：功能未能确认；函数体调用了 FUN_00098b08、FUN_000977ac。
// 名称：FUN_00070448
// 地址：0x70448
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00070448(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00098b08(3,param_1,param_2,param_4,param_4);
  if ((iVar1 < 0) && (param_3 != 0)) {
    FUN_000977ac("%s failed",param_3);
  }
  return iVar1;
}
