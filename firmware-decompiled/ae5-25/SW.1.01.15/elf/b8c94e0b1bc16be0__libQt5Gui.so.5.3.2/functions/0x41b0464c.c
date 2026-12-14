// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOHandler::device、QDataStream::QDataStream、QDataStream::setByteOrder、QDataStream::readRawData、QDataStream::status，使用字符串 "BM"，并访问全局量 LAB_41b0467e，根据条件分支处理。
// 名称：FUN_41b0464c
// 地址：0x41b0464c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0464c(QImageIOHandler *param_1)

{
  QIODevice *pQVar1;
  undefined4 uVar2;
  int iVar3;
  QDataStream *pQVar4;
  QDataStream aQStack_30 [28];

  *(undefined4 *)(param_1 + 0xc) = 2;
  pQVar1 = (QIODevice *)QImageIOHandler::device(param_1);
  QDataStream::QDataStream(aQStack_30,pQVar1);
  uVar2 = (**(code **)(*(int *)pQVar1 + 0x3c))(pQVar1);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  QDataStream::setByteOrder(aQStack_30,1);
  if (*(int *)(param_1 + 8) == 1) {
    QDataStream::readRawData((char *)aQStack_30,(int)(param_1 + 0x10));
    pQVar4 = (QDataStream *)QDataStream::operator>>(aQStack_30,(int *)(param_1 + 0x14));
    pQVar4 = (QDataStream *)QDataStream::operator>>(pQVar4,(short *)(param_1 + 0x18));
    pQVar4 = (QDataStream *)QDataStream::operator>>(pQVar4,(short *)(param_1 + 0x1a));
    QDataStream::operator>>(pQVar4,(int *)(param_1 + 0x1c));
    iVar3 = QDataStream::status();
    if ((iVar3 == 0) && (iVar3 = strncmp((char *)(param_1 + 0x10),"BM",2), iVar3 == 0))
    goto LAB_41b0467e;
  }
  else {
LAB_41b0467e:
    FUN_41b044f0(aQStack_30,param_1 + 0x20);
    iVar3 = QDataStream::status();
    if ((iVar3 == 0) && (iVar3 = FUN_41b045a4(param_1 + 0x20), iVar3 != 0)) {
      *(undefined4 *)(param_1 + 0xc) = 1;
      goto LAB_41b04694;
    }
  }
  iVar3 = 0;
LAB_41b04694:
  QDataStream::~QDataStream(aQStack_30);
  return iVar3;
}
