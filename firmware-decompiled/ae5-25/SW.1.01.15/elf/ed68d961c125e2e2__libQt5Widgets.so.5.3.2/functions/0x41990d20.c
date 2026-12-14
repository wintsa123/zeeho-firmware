// 功能：实现 qt_blurImage：处理相关业务逻辑；调用 QImage::format、QImage::convertToFormat_helper、QImage::~QImage、NAN、QImage::width，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qt_blurImage
// 地址：0x41990d20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_blurImage(QPainter*, QImage&, float, bool, bool, int) */

void qt_blurImage(QPainter *param_1,QImage *param_2,float param_3,bool param_4,bool param_5,
                 int param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  QImage aQStack_38 [12];
  undefined4 local_2c;

  iVar2 = QImage::format();
  if ((iVar2 != 6) && (iVar2 = QImage::format(), iVar2 != 4)) {
    QImage::convertToFormat_helper(aQStack_38,param_2,6,0);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0xc) = local_2c;
    local_2c = uVar4;
    QImage::~QImage(aQStack_38);
  }
  uVar1 = in_fpscr & 0xfffffff | (uint)(param_3 < 4.0) << 0x1f;
  uVar5 = uVar1 | (uint)NAN(param_3) << 0x1c;
  if ((((byte)(uVar1 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) &&
      (iVar2 = QImage::width(), 1 < iVar2)) && (iVar2 = QImage::height(), 1 < iVar2)) {
    qt_halfScaled(aQStack_38);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0xc) = local_2c;
    local_2c = uVar4;
    QImage::~QImage(aQStack_38);
    param_3 = param_3 * 0.5;
    fVar6 = 2.0;
  }
  else {
    fVar6 = 1.0;
  }
  if (param_5) {
    FUN_41991804();
  }
  else {
    FUN_41991bb8(param_3,param_2,param_4,param_6);
  }
  if (param_1 != (QPainter *)0x0) {
    QPainter::scale(fVar6,fVar6);
    QPainter::setRenderHint(param_1,4,1);
    iVar2 = QImage::width();
    local_4c = QImage::height();
    local_50 = iVar2 + -1;
    local_58 = 0;
    uStack_54 = 0;
    local_4c = local_4c + -1;
    FUN_41876aaa(aQStack_38,&local_58);
    uVar4 = QImage::width();
    uVar3 = QImage::height();
    local_40 = VectorSignedToFloat(uVar4,(byte)(uVar5 >> 0x16) & 3);
    local_48 = 0;
    local_44 = 0;
    local_3c = VectorSignedToFloat(uVar3,(byte)(uVar5 >> 0x16) & 3);
    QPainter::drawImage(param_1,aQStack_38,param_2,&local_48,0);
  }
  return;
}
