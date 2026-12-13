// 功能：功能未能确认；函数体调用了 FUN_000a8fe0。
// 名称：EXhalbtcoutsrc_SetBtPatchVersion
// 地址：0xab9b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_SetBtPatchVersion(undefined2 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_000a8fe0(GLBtCoexist);
  if (iVar1 != 0) {
    GLBtCoexist._46_2_ = param_1;
    GLBtCoexist._48_4_ = param_2;
  }
  return;
}
