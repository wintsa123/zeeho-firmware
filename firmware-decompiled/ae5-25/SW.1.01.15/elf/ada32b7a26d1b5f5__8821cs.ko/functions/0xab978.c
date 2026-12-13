// 功能：功能未能确认；函数体调用了 FUN_000a8fe0。
// 名称：EXhalbtcoutsrc_UpdateMinBtRssi
// 地址：0xab978
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_UpdateMinBtRssi(undefined1 param_1)

{
  int iVar1;

  iVar1 = FUN_000a8fe0(GLBtCoexist);
  if (iVar1 != 0) {
    GLBtCoexist[0x55] = param_1;
  }
  return;
}
