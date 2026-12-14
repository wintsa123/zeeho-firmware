// 功能：实现 toImage：处理相关业务逻辑；调用 QDistanceField::toImage、isNull、QImage::QImage、QImage::isNull、QImage::scanLine，操作全局量 PTR__QImage_41bf1754，根据条件分支处理，包含循环遍历。
// 名称：toImage
// 地址：0x41b50bf8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::toImage(QImage::Format) const */

QImage * QDistanceField::toImage(QImage *param_1,QDistanceField *param_2,int param_3)

{
  int iVar1;
  void *__dest;
  void *__src;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QImage aQStack_40 [12];
  undefined4 local_34;
  QImage aQStack_30 [12];
  undefined4 local_24;

  iVar1 = isNull(param_2);
  if (iVar1 == 0) {
    if (param_3 == 3) {
      uVar2 = 3;
    }
    else {
      uVar2 = 6;
    }
    QImage::QImage(aQStack_40,*(undefined4 *)(*(int *)param_2 + 8),
                   *(undefined4 *)(*(int *)param_2 + 0xc),uVar2);
    iVar1 = QImage::isNull(aQStack_40);
    if (iVar1 == 0) {
      iVar1 = 0;
      iVar4 = 0;
      if (param_3 == 3) {
        for (; iVar4 < *(int *)(*(int *)param_2 + 0xc); iVar4 = iVar4 + 1) {
          __dest = (void *)QImage::scanLine(aQStack_40,iVar4);
          __src = (void *)scanLine(param_2,iVar4);
          memcpy(__dest,__src,*(size_t *)(*(int *)param_2 + 8));
        }
      }
      else {
        for (; iVar1 < *(int *)(*(int *)param_2 + 0xc); iVar1 = iVar1 + 1) {
          iVar4 = 0;
          while( true ) {
            iVar3 = *(int *)(*(int *)param_2 + 8);
            if (iVar3 <= iVar4) break;
            QImage::setPixel(aQStack_40,iVar4,iVar1,
                             (uint)*(byte *)(iVar1 * iVar3 + *(int *)(*(int *)param_2 + 0x14) +
                                            iVar4) << 0x18);
            iVar4 = iVar4 + 1;
          }
        }
        iVar1 = QImage::format(aQStack_40);
        if (iVar1 != param_3) {
          QImage::convertToFormat_helper(aQStack_30,aQStack_40,param_3,0);
          uVar2 = local_24;
          local_24 = local_34;
          local_34 = uVar2;
          QImage::~QImage(aQStack_30);
        }
      }
      QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
      *(undefined ***)param_1 = &PTR__QImage_41bf1754;
      *(undefined4 *)(param_1 + 0xc) = local_34;
    }
    else {
      QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
      *(undefined ***)param_1 = &PTR__QImage_41bf1754;
      *(undefined4 *)(param_1 + 0xc) = local_34;
    }
    local_34 = 0;
    QImage::~QImage(aQStack_40);
  }
  else {
    QImage::QImage(param_1);
  }
  return param_1;
}
