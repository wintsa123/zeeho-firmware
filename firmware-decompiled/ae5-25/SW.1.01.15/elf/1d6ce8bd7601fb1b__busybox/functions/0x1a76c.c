// 功能：功能未能确认；函数体调用了 FUN_00098b08、FUN_000977e8。
// 名称：FUN_0001a76c
// 地址：0x1a76c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001a76c(undefined1 *param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = FUN_00098b08(3,799,param_1);
  if (iVar1 == 0) {
    return;
  }
  *param_1 = param_2;
  FUN_000977e8(3,799,param_1,"HDIO_DRIVE_CMD");
  return;
}
