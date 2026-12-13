// 功能：功能未能确认；函数体调用了 FUN_0009dd94、FUN_000977ac。
// 名称：FUN_00035568
// 地址：0x35568
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00035568(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0009dd94(0,2,param_1);
  if (iVar1 == 0) {
    return;
  }
  FUN_000977ac("can\'t tcsetattr for stdin");
  return;
}
