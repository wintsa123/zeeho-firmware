// 功能：功能未能确认；根据 uVar1 分派处理分支。
// 名称：bitPlaneCount
// 地址：0x41af1bec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::bitPlaneCount() const */

int __thiscall QImage::bitPlaneCount(QImage *this)

{
  uint uVar1;

  if (*(int *)(this + 0xc) != 0) {
    uVar1 = *(uint *)(*(int *)(this + 0xc) + 0x20);
    switch(uVar1) {
    case 0:
      goto switchD_41af1bf6_caseD_0;
    default:
      if (uVar1 < 0x14) {
        return (int)(char)(&DAT_41bc8d23)[uVar1];
      }
switchD_41af1bf6_caseD_0:
      break;
    case 4:
    case 0x10:
      return 0x18;
    case 9:
      return 0x12;
    case 0xb:
      return 0xf;
    case 0xc:
      return 0x17;
    case 0xe:
      return 0xc;
    }
  }
  return 0;
}
