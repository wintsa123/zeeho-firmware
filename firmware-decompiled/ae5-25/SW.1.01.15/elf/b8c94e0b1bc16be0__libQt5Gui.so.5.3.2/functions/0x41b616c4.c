// 功能：功能未能确认；可见对 toCmyk、getCmyk 的调用。
// 名称：getCmyk
// 地址：0x41b616c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::getCmyk(int*, int*, int*, int*, int*) */

void __thiscall
QColor::getCmyk(QColor *this,int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  QColor aQStack_30 [20];

  if ((((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) && (param_3 != (int *)0x0)) &&
     (param_4 != (int *)0x0)) {
    if ((*(int *)this == 0) || (*(int *)this == 3)) {
      *param_1 = (int)(uint)*(ushort *)(this + 6) >> 8;
      *param_2 = (int)(uint)*(ushort *)(this + 8) >> 8;
      *param_3 = (int)(uint)*(ushort *)(this + 10) >> 8;
      *param_4 = (int)(uint)*(ushort *)(this + 0xc) >> 8;
      if (param_5 != (int *)0x0) {
        *param_5 = (int)(uint)*(ushort *)(this + 4) >> 8;
      }
    }
    else {
      toCmyk();
      getCmyk(aQStack_30,param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}
