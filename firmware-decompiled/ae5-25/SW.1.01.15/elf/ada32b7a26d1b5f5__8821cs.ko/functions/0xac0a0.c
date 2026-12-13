// 功能：功能未能确认。
// 名称：hal_btcoex_SetDBG
// 地址：0xac0a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetDBG(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    GLBtcDbgType = *param_2;
  }
  return;
}
