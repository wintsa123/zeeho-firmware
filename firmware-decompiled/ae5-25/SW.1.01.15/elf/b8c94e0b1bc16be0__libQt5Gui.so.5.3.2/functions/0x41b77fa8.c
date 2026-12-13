// 功能：功能未能确认；可见对 sizePoints 的调用。
// 名称：sizePixels
// 地址：0x41b77fa8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::sizePixels(QPageSize::PageSizeId, int) */

QPageSize * __thiscall QPageSize::sizePixels(QPageSize *this,int param_2,undefined4 param_3)

{
  QPageSize *pQStack_18;
  int iStack_14;

  if (param_2 == 0x1e) {
    *(undefined4 *)this = 0xffffffff;
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  else {
    pQStack_18 = this;
    iStack_14 = param_2;
    sizePoints((QPageSize *)&pQStack_18);
    FUN_41b77a50(this,(QPageSize *)&pQStack_18,param_3);
  }
  return this;
}
