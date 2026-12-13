// 功能：QImage：执行赋值操作。
// 名称：operator=
// 地址：0x41af2a84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::TEMPNAMEPLACEHOLDERVALUE(QImage const&) */

QImage * __thiscall QImage::operator=(QImage *this,QImage *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QImageData *this_00;
  QRect aQStack_20 [12];
  undefined4 local_14;

  if (*(short *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      if ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x40) << 0x1b) < 0) goto LAB_41af2a9c;
      FUN_41ade9bc();
    }
    if (((*(int *)(this + 0xc) != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
       (this_00 = *(QImageData **)(this + 0xc), this_00 != (QImageData *)0x0)) {
      QImageData::~QImageData(this_00);
      operator_delete(this_00);
    }
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  else {
LAB_41af2a9c:
    copy(aQStack_20);
    uVar2 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = local_14;
    local_14 = uVar2;
    ~QImage((QImage *)aQStack_20);
  }
  return this;
}
