// 功能：实现 yellow：处理相关业务逻辑；调用 QColor::yellow、toCmyk，根据条件分支处理，返回处理结果。
// 名称：yellow
// 地址：0x41b6159c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::yellow() const */

int QColor::yellow(void)

{
  int *in_r0;
  int iVar1;

  if ((*in_r0 == 0) || (*in_r0 == 3)) {
    iVar1 = (int)(uint)*(ushort *)((int)in_r0 + 10) >> 8;
  }
  else {
    toCmyk();
    iVar1 = yellow();
  }
  return iVar1;
}
