// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021f20、FUN_00021ef0，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
