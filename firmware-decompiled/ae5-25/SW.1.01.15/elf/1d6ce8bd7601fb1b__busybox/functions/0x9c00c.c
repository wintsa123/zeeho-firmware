// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_0009c00c
// 地址：0x9c00c
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009c00c(int *param_1)

{
  if (*param_1 == 0) {
    return param_1[1] == 0;
  }
  return false;
}
