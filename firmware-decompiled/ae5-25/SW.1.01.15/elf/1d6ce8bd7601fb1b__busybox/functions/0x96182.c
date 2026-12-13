// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FUN_00096182
// 地址：0x96182
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096182(int param_1)

{
  if (param_1 < 0) {
    return;
  }
  FUN_0009ea74();
  return;
}
