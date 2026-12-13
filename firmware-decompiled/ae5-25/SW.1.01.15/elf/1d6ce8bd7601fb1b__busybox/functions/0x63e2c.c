// 功能：功能未能确认；函数体调用了 FUN_000613cc、FUN_00080724。
// 名称：FUN_00063e2c
// 地址：0x63e2c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00063e2c(int param_1)

{
  FUN_000613cc();
  if (*(int *)(DAT_000d9be4 + (param_1 + 2) * 4) == 0) {
    FUN_00080724(param_1);
    return;
  }
  return;
}
