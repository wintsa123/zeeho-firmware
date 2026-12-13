// 功能：功能未能确认；可见对 QGuiApplication::primaryScreen、QScreen::handle 的调用。
// 名称：FUN_0001996a
// 地址：0x1996a
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001996a(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int local_28;
  int local_24;
  undefined4 local_1c;

  QGuiApplication::primaryScreen();
  piVar1 = (int *)QScreen::handle();
  uVar2 = (**(code **)(*piVar1 + 0x18))();
  QImage::size();
  if ((local_28 != *param_2) || (local_24 != param_2[1])) {
    QImage::QImage((QImage *)&local_28,param_2,uVar2);
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = local_1c;
    local_1c = uVar2;
    QImage::~QImage((QImage *)&local_28);
  }
  FUN_000197dc(param_1);
  return;
}
