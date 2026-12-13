// 功能：功能未能确认；可见对 toRgb、getRgb 的调用。
// 名称：getRgb
// 地址：0x41b60944
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::getRgb(int*, int*, int*, int*) const */

void __thiscall QColor::getRgb(QColor *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  QColor aQStack_28 [16];

  if (((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (param_3 != (int *)0x0)) {
    if (*(uint *)this < 2) {
      *param_1 = (int)(uint)*(ushort *)(this + 6) >> 8;
      *param_2 = (int)(uint)*(ushort *)(this + 8) >> 8;
      *param_3 = (int)(uint)*(ushort *)(this + 10) >> 8;
      if (param_4 != (int *)0x0) {
        *param_4 = (int)(uint)*(ushort *)(this + 4) >> 8;
      }
    }
    else {
      toRgb();
      getRgb(aQStack_28,param_1,param_2,param_3,param_4);
    }
  }
  return;
}
