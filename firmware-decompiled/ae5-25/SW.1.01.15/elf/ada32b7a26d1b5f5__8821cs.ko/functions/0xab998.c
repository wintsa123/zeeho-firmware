// 功能：功能未能确认；函数体调用了 FUN_000a8fe0。
// 名称：EXhalbtcoutsrc_SetHciVersion
// 地址：0xab998
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_SetHciVersion(undefined2 param_1)

{
  int iVar1;

  iVar1 = FUN_000a8fe0(GLBtCoexist);
  if (iVar1 != 0) {
    GLBtCoexist._74_2_ = param_1;
  }
  return;
}
