// 功能：实现 rgb：处理相关业务逻辑；调用 QColor::rgb、toRgb，根据条件分支处理，返回处理结果。
// 名称：rgb
// 地址：0x41b609dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::rgb() const */

uint QColor::rgb(void)

{
  uint *in_r0;
  uint uVar1;

  if (*in_r0 < 2) {
    uVar1 = (ushort)in_r0[2] & 0xffffff00 | (uint)(*(ushort *)((int)in_r0 + 10) >> 8) |
            ((int)(uint)*(ushort *)((int)in_r0 + 6) >> 8) << 0x10 | 0xff000000;
  }
  else {
    toRgb();
    uVar1 = rgb();
  }
  return uVar1;
}
