// 功能：功能未能确认；检查条件 *param_1 == 0x10。
// 名称：FUN_0001233c
// 地址：0x1233c
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void FUN_0001233c(int *param_1,undefined4 param_2)

{
  if (0 < param_1[1]) {
    FUN_000122cc();
    return;
  }
  if (*param_1 == 0x10) {
    FUN_00011e6a(param_2);
    return;
  }
  return;
}
