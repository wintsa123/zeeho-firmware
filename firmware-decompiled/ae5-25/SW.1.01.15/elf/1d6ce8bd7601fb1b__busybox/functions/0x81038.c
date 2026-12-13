// 功能：功能未能确认；函数体调用了 FUN_0009cfa8、FUN_000977ac。
// 名称：FUN_00081038
// 地址：0x81038
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00081038(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0009cfa8();
  if (iVar1 != 0) {
    FUN_000977ac("can\'t move \'%s\' to \'%s\'",param_1,param_2);
  }
  return iVar1;
}
