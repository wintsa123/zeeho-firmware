// 功能：实现 fixPosIncludesFrame：处理相关业务逻辑；调用 QWidgetPrivate::fixPosIncludesFrame、FUN_418739be、QWidget::windowHandle、updateFrameStrut，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fixPosIncludesFrame
// 地址：0x41893118
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::fixPosIncludesFrame() */

void __thiscall QWidgetPrivate::fixPosIncludesFrame(QWidgetPrivate *this)

{
  int iVar1;
  int iVar2;
  QWidget *this_00;
  int iVar3;

  if (((*(int *)(this + 0x40) != 0) && (iVar2 = *(int *)(*(int *)(this + 0x40) + 4), iVar2 != 0)) &&
     ((int)((uint)*(byte *)(iVar2 + 0x51) << 0x1f) < 0)) {
    this_00 = *(QWidget **)(this + 4);
    iVar1 = FUN_418739be(this_00,0x67);
    if (iVar1 == 0) {
      iVar1 = QWidget::windowHandle(this_00);
      if ((iVar1 != 0) &&
         (updateFrameStrut(), (*(byte *)(*(int *)(this_00 + 0x14) + 0xd) & 0x10) == 0)) {
        iVar1 = *(int *)(iVar2 + 0x2c);
        iVar3 = *(int *)(iVar2 + 0x30);
        *(int *)(this + 0xa4) = *(int *)(this + 0xa4) + iVar1;
        *(int *)(this + 0xac) = *(int *)(this + 0xac) + iVar1;
        *(int *)(this + 0xa8) = *(int *)(this + 0xa8) + iVar3;
        *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + iVar3;
        *(byte *)(iVar2 + 0x51) = *(byte *)(iVar2 + 0x51) & 0xfe;
      }
    }
    else {
      *(byte *)(iVar2 + 0x51) = *(byte *)(iVar2 + 0x51) & 0xfe;
    }
  }
  return;
}
