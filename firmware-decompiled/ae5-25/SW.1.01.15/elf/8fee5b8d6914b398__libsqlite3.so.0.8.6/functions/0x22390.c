// 功能：功能未能确认；检查条件 param_1 < 800。
// 名称：FUN_00022390
// 地址：0x22390
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00022390(int param_1)

{
  if (param_1 < 800) {
    return 1 << (param_1 - 0x300U & 0xff) & 0x8029fdf;
  }
  return 1 << (param_1 - 800U & 0xff) & 0x361f8;
}
