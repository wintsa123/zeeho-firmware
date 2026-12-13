// 功能：功能未能确认。
// 名称：valid
// 地址：0x41af0ef2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::valid(int, int) const */

bool __thiscall QImage::valid(QImage *this,int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 0xc);
  if ((((iVar1 == 0) || (param_1 < 0)) || (*(int *)(iVar1 + 4) <= param_1)) || (param_2 < 0)) {
    return false;
  }
  return param_2 < *(int *)(iVar1 + 8);
}
