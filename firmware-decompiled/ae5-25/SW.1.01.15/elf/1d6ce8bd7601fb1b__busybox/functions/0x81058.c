// 功能：功能未能确认；函数体调用了 FUN_00085074、FUN_000977ac。
// 名称：FUN_00081058
// 地址：0x81058
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00081058(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00085074();
  if (iVar1 < 0) {
    FUN_000977ac("can\'t open \'%s\'",param_1);
  }
  return iVar1;
}
