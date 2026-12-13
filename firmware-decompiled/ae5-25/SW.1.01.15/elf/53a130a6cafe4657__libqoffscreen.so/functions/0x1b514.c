// 功能：功能未能确认；可见对 FT_Done_Face 的调用。
// 名称：FUN_0001b514
// 地址：0x1b514
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001b514(undefined4 *param_1)

{
  if ((param_1[0x20c] != 0) && ((code *)param_1[0x20d] != (code *)0x0)) {
    (*(code *)param_1[0x20d])();
    param_1[0x20c] = 0;
  }
  FT_Done_Face(*param_1);
  *param_1 = 0;
  return;
}
