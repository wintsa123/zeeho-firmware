// 功能：实现 blue：处理相关业务逻辑；调用 QColor::blue、toRgb，根据条件分支处理，返回处理结果。
// 名称：blue
// 地址：0x41b60a56
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::blue() const */

int QColor::blue(void)

{
  uint *in_r0;
  int iVar1;

  if (*in_r0 < 2) {
    iVar1 = (int)(uint)*(ushort *)((int)in_r0 + 10) >> 8;
  }
  else {
    toRgb();
    iVar1 = blue();
  }
  return iVar1;
}
