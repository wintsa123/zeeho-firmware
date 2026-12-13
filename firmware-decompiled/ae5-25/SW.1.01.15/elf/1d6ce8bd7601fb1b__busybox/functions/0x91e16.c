// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00091e16
// 地址：0x91e16
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091e16(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000976be((param_1 + 1) * 4);
  return;
}
