// 功能：设置诊断模块配置表指针并依次调用多个子模块的初始化例程。
// 名称：FUN_08014280
// 地址：0x8014280
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08014280(void)

{
  _DAT_20000874 = &DAT_0804ede4;
  FUN_08015934();
  FUN_08015314();
  FUN_08017894(1);
  DAT_20000878 = 1;
  return;
}
