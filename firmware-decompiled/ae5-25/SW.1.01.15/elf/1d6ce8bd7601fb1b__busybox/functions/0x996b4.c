// 功能：功能未能确认；检查条件 param_1 == 0x20。
// 名称：FUN_000996b4
// 地址：0x996b4
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000996b4(int param_1)

{
  if (param_1 == 0x20) {
    return true;
  }
  return param_1 - 9U < 5;
}
