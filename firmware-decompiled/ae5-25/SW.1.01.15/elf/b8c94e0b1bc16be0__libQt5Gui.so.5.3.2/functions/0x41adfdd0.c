// 功能：实现 devicePixelRatio：处理相关业务逻辑；调用 QGuiApplication::devicePixelRatio、FUN_41ae3b36、FUN_41ae367a、QScreen::devicePixelRatio、FUN_41add18c，操作全局量 DAT_41bfa89c，根据条件分支处理，包含循环遍历。
// 名称：devicePixelRatio
// 地址：0x41adfdd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::devicePixelRatio() const */

float QGuiApplication::devicePixelRatio(void)

{
  int iVar1;
  QScreen *this;
  float fVar2;
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 *local_20;

  if (DAT_41bfa89c < 0.0) {
    fVar2 = -DAT_41bfa89c;
  }
  else {
    fVar2 = DAT_41bfa89c;
  }
  if (fVar2 <= 1e-05) {
    DAT_41bfa89c = 1.0;
    FUN_41ae3b36(auStack_28,&QGuiApplicationPrivate::screen_list);
    while (iVar1 = FUN_41ae367a(auStack_28), iVar1 != 0) {
      this = (QScreen *)*local_20;
      while (local_24 != 0) {
        fVar2 = (float)QScreen::devicePixelRatio(this);
        local_24 = local_24 + -1;
        if (DAT_41bfa89c < fVar2) {
          DAT_41bfa89c = fVar2;
        }
      }
      local_20 = local_20 + 1;
    }
    FUN_41add18c(auStack_28);
  }
  return DAT_41bfa89c;
}
