// 功能：功能未能确认；检查条件 param_1 == 0x20。
// 名称：FUN_0009d37c
// 地址：0x9d37c
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009d37c(int param_1)

{
  if (param_1 == 0x20) {
    return true;
  }
  return param_1 - 9U < 5;
}
