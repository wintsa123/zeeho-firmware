// 功能：实现 fill：处理相关业务逻辑；调用 QBlittablePlatformPixmap::fill、blittable、QBlittable::capabilities、QColor::alpha、QBlittable::unlock，操作全局量 DAT_41bf9cac、DAT_41bf9c98，根据条件分支处理，读写参数对象字段。
// 名称：fill
// 地址：0x41aff6da
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::fill(QColor const&) */

void __thiscall QBlittablePlatformPixmap::fill(QBlittablePlatformPixmap *this,QColor *param_1)

{
  QBlittable *pQVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  QImage *this_00;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  uint local_28 [3];
  undefined4 local_1c;

  pQVar1 = (QBlittable *)blittable();
  uVar2 = QBlittable::capabilities(pQVar1);
  if ((uVar2 & 0x10) == 0) {
    iVar4 = QColor::alpha(param_1);
    if (iVar4 == 0xff) {
      pQVar1 = (QBlittable *)blittable();
      iVar4 = QBlittable::capabilities(pQVar1);
      if (iVar4 << 0x1f < 0) {
        pQVar1 = (QBlittable *)blittable();
        QBlittable::unlock(pQVar1);
        piVar3 = (int *)blittable();
        local_28[2] = VectorSignedToFloat(*(undefined4 *)(this + 4),(byte)(in_fpscr >> 0x16) & 3);
        local_1c = VectorSignedToFloat(*(undefined4 *)(this + 8),(byte)(in_fpscr >> 0x16) & 3);
        local_28[0] = 0;
        local_28[1] = 0;
        (**(code **)(*piVar3 + 8))(piVar3,local_28,param_1);
        return;
      }
    }
    iVar4 = QColor::alpha(param_1);
    if ((iVar4 != 0xff) && (iVar4 = (**(code **)(*(int *)this + 0x34))(this), iVar4 == 0)) {
      if (*(int *)(this + 0x38) != 0) {
        *(undefined4 *)(this + 0x38) = 0;
        FUN_41aff91e();
      }
      if (*(int *)(this + 0x34) != 0) {
        *(undefined4 *)(this + 0x34) = 0;
        FUN_41aff914();
      }
      this[0x3c] = (QBlittablePlatformPixmap)0x1;
    }
    uVar2 = QColor::rgba();
    uVar5 = (uVar2 >> 0x18) * (uVar2 & 0xff00ff);
    uVar6 = (uVar2 >> 0x18) * ((uVar2 & 0xffff) >> 8);
    local_28[0] = (uVar5 >> 8 & 0xff00ff) + uVar5 + 0x800080 >> 8 & 0xff00ff |
                  uVar2 & 0xff000000 | uVar6 + 0x80 + (uVar6 >> 8) & 0xff00;
    pQVar1 = (QBlittable *)blittable();
    this_00 = (QImage *)QBlittable::lock(pQVar1);
    iVar4 = QImage::format(this_00);
    (**(code **)(&DAT_41bf9cac + iVar4 * 0x1c))(local_28,local_28,1,&DAT_41bf9c98 + iVar4 * 0x1c,0);
    pQVar1 = (QBlittable *)blittable();
    uVar2 = QBlittable::lock(pQVar1);
    QImage::fill(uVar2);
  }
  else {
    pQVar1 = (QBlittable *)blittable();
    QBlittable::unlock(pQVar1);
    piVar3 = (int *)blittable();
    local_28[2] = VectorSignedToFloat(*(undefined4 *)(this + 4),(byte)(in_fpscr >> 0x16) & 3);
    local_1c = VectorSignedToFloat(*(undefined4 *)(this + 8),(byte)(in_fpscr >> 0x16) & 3);
    local_28[0] = 0;
    local_28[1] = 0;
    (**(code **)(*piVar3 + 0x10))(piVar3,local_28,param_1,3);
  }
  return;
}
