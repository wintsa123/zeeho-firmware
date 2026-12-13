// 功能：QStaticText：设置 PerformanceHint。
// 名称：setPerformanceHint
// 地址：0x41b4e9e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::setPerformanceHint(QStaticText::PerformanceHint) */

void __thiscall QStaticText::setPerformanceHint(QStaticText *this,int param_2)

{
  byte bVar1;

  if (param_2 == 0) {
    if (-1 < (int)((uint)*(byte *)(*(int *)this + 0x78) << 0x1e)) {
      return;
    }
  }
  else if ((param_2 == 1) && ((int)((uint)*(byte *)(*(int *)this + 0x78) << 0x1e) < 0)) {
    return;
  }
  if (param_2 == 1) {
    bVar1 = 3;
  }
  else {
    bVar1 = 1;
  }
  detach(this);
  *(byte *)(*(int *)this + 0x78) = bVar1 | *(byte *)(*(int *)this + 0x78) & 0xfc;
  return;
}
