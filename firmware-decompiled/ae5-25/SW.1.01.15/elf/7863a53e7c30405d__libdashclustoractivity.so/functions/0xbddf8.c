// 功能：DashTheme01::CreateQRCode：把输入字符串转本地编码后调用 QRcode_encodeString 生成二维码，成功时创建二值 QImage 并按模块数据填充像素，最后释放 QR 码；空串返回空 QImage。
// 名称：CreateQRCode
// 地址：0xbddf8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::CreateQRCode(QString) */

QImage * DashTheme01::CreateQRCode(QImage *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_38 [3];
  undefined4 local_2c;

  iVar1 = *param_3;
  if (*(int *)(iVar1 + 4) == 0) {
    QString::QString((QString *)local_38,"");
    QImage::QImage(param_1,(QString *)local_38,(char *)0x0);
  }
  else {
    QString::toLocal8Bit_helper((QString *)local_38,*(int *)(iVar1 + 0xc) + iVar1);
    iVar1 = QRcode_encodeString(local_38[0] + *(int *)(local_38[0] + 0xc),2,0,2,0);
    QByteArray::~QByteArray((QByteArray *)local_38);
    if (iVar1 != 0) {
      QImage::QImage((QImage *)local_38,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 4),3);
      QImage::setColor((int)local_38,0);
      QImage::setColor((int)local_38,1);
      QImage::setColor((int)local_38,2);
      QImage::fill((uint)local_38);
      for (uVar3 = 0; (int)uVar3 < *(int *)(iVar1 + 4); uVar3 = uVar3 + 1) {
        iVar2 = 5;
        iVar4 = 0;
        do {
          QImage::setPixel((int)local_38,iVar4,uVar3);
          iVar2 = iVar2 + -1;
          iVar4 = iVar4 + 1;
          if (iVar2 < 0) {
            iVar2 = 7;
          }
        } while (iVar4 < *(int *)(iVar1 + 4));
      }
      QRcode_free(iVar1);
      QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
      *(code **)param_1 = MCUCOMModule::mcucom_set_trip2_clean;
      *(undefined4 *)(param_1 + 0xc) = local_2c;
      local_2c = 0;
      QImage::~QImage((QImage *)local_38);
      return param_1;
    }
    QString::QString((QString *)local_38,"");
    QImage::QImage(param_1,(QString *)local_38,(char *)0x0);
  }
  QString::~QString((QString *)local_38);
  return param_1;
}
