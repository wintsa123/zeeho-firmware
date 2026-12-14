// 功能：实现 cyan：处理相关业务逻辑；调用 QColor::cyan、toCmyk，根据条件分支处理，返回处理结果。
// 名称：cyan
// 地址：0x41b61554
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::cyan() const */

int QColor::cyan(void)

{
  int *in_r0;
  int iVar1;

  if ((*in_r0 == 0) || (*in_r0 == 3)) {
    iVar1 = (int)(uint)*(ushort *)((int)in_r0 + 6) >> 8;
  }
  else {
    toCmyk();
    iVar1 = cyan();
  }
  return iVar1;
}
