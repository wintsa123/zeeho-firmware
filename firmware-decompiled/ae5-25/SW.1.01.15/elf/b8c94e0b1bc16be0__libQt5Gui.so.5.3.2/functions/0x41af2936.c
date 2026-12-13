// 功能：构造 QImage 对象。
// 名称：QImage
// 地址：0x41af2936
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::QImage(QImage const&) */

QImage * __thiscall QImage::QImage(QImage *this,QImage *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QRect aQStack_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined ***)this = &PTR__QImage_41bf1754;
  if ((*(short *)(param_1 + 4) == 0) &&
     ((iVar1 = *(int *)(param_1 + 0xc), iVar1 == 0 ||
      (-1 < (int)((uint)*(byte *)(iVar1 + 0x40) << 0x1b))))) {
    *(int *)(this + 0xc) = iVar1;
    if (iVar1 != 0) {
      FUN_41ade9bc();
    }
  }
  else {
    *(undefined4 *)(this + 0xc) = 0;
    local_20 = 0;
    uStack_1c = 0;
    local_18 = 0xffffffff;
    uStack_14 = 0xffffffff;
    copy(aQStack_30);
    uVar2 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = local_24;
    local_24 = uVar2;
    ~QImage((QImage *)aQStack_30);
  }
  return this;
}
