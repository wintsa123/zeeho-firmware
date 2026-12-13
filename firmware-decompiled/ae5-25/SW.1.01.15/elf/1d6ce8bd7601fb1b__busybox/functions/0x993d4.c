// 功能：功能未能确认；检查条件 param_1 == 0x20。
// 名称：FUN_000993d4
// 地址：0x993d4
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000993d4(int param_1)

{
  if (param_1 == 0x20) {
    return true;
  }
  return param_1 - 9U < 5;
}
