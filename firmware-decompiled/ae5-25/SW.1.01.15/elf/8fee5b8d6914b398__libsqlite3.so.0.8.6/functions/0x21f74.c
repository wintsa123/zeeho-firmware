// 功能：功能未能确认；函数体调用了 FUN_00021f20、FUN_00021ef0。
// 名称：FUN_00021f74
// 地址：0x21f74
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00021f74(char *param_1)

{
  int iVar1;

  while (iVar1 = FUN_00021f20(param_1), iVar1 != 0) {
    param_1 = param_1 + 1;
  }
  if (*param_1 != '\0') {
    while (iVar1 = FUN_00021ef0(param_1), iVar1 != 0) {
      param_1 = param_1 + 1;
    }
    if (*param_1 != '\0') {
      while (iVar1 = FUN_00021f20(param_1), iVar1 != 0) {
        param_1 = param_1 + 1;
      }
      if (*param_1 == '\0') {
        return true;
      }
      while (iVar1 = FUN_00021ef0(param_1), iVar1 != 0) {
        param_1 = param_1 + 1;
      }
      return *param_1 == '\0';
    }
  }
  return false;
}
