// 功能：功能未能确认；可见对 toHsl、getHsl 的调用。
// 名称：getHsl
// 地址：0x41b61280
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::getHsl(int*, int*, int*, int*) const */

void __thiscall QColor::getHsl(QColor *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  QColor aQStack_28 [16];

  if (((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (param_3 != (int *)0x0)) {
    if ((*(uint *)this & 0xfffffffb) == 0) {
      if (*(ushort *)(this + 6) == 0xffff) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = *(ushort *)(this + 6) / 100;
      }
      *param_1 = uVar1;
      *param_2 = (int)(uint)*(ushort *)(this + 8) >> 8;
      *param_3 = (int)(uint)*(ushort *)(this + 10) >> 8;
      if (param_4 != (int *)0x0) {
        *param_4 = (int)(uint)*(ushort *)(this + 4) >> 8;
      }
    }
    else {
      toHsl();
      getHsl(aQStack_28,param_1,param_2,param_3,param_4);
    }
  }
  return;
}
