// 功能：功能未能确认；函数体调用了 FUN_00098b08、FUN_00081074。
// 名称：FUN_000977e8
// 地址：0x977e8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000977e8(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = FUN_00098b08();
  if (iVar1 < 0) {
    FUN_00081074(in_r3);
  }
  return iVar1;
}
