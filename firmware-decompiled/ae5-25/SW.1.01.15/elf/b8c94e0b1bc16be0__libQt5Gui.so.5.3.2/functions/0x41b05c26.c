// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::readLine、QByteArray::fromRawData、QByteArray::indexOf、FUN_41adc2cc、QImage::size，使用字符串 "0x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b05c26
// 地址：0x41b05c26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b05c26(char *param_1,int param_2,int param_3,QImage *param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined8 uVar11;
  int local_168;
  int local_164;
  undefined4 local_15c;
  char acStack_158 [308];

  do {
    uVar11 = QIODevice::readLine(param_1,300);
    if ((int)((ulonglong)uVar11 >> 0x20) < (int)(uint)((int)uVar11 == 0)) {
      return 0;
    }
    acStack_158[(int)uVar11] = '\0';
    QByteArray::fromRawData((char *)&local_168,(int)acStack_158);
    iVar1 = QByteArray::indexOf((char *)&local_168,0x41bc4dd9);
    FUN_41adc2cc((QImage *)&local_168);
  } while (iVar1 == -1);
  QImage::size();
  if (((param_2 != local_168) || (param_3 != local_164)) ||
     (iVar1 = QImage::format(param_4), iVar1 != 2)) {
    QImage::QImage((QImage *)&local_168,param_2,param_3,2);
    uVar5 = *(undefined4 *)(param_4 + 0xc);
    *(undefined4 *)(param_4 + 0xc) = local_15c;
    local_15c = uVar5;
    QImage::~QImage((QImage *)&local_168);
    iVar1 = QImage::isNull(param_4);
    if (iVar1 != 0) {
      return 0;
    }
  }
  QImage::setColorCount(param_4,2);
  QImage::setColor(param_4,0,0xffffffff);
  QImage::setColor(param_4,1,0xff000000);
  pbVar2 = (byte *)QImage::scanLine(param_4,0);
  QByteArray::fromRawData((char *)&local_168,(int)acStack_158);
  iVar1 = QByteArray::indexOf((char *)&local_168,0x41bc4dd9);
  pcVar7 = acStack_158 + iVar1;
  FUN_41adc2cc((QImage *)&local_168);
  iVar1 = param_2 + 7;
  if (iVar1 < 0) {
    iVar1 = param_2 + 0xe;
  }
  iVar8 = 0;
  iVar9 = 0;
  while( true ) {
    while( true ) {
      if (param_3 <= iVar8) {
        return 1;
      }
      if (pcVar7 == (char *)0x0) break;
      uVar6 = (byte)pcVar7[2] - 0x30;
      if (9 < uVar6) {
        iVar3 = toupper((uint)(byte)pcVar7[2]);
        uVar6 = iVar3 - 0x37;
      }
      uVar4 = (byte)pcVar7[3] - 0x30;
      if (9 < uVar4) {
        iVar3 = toupper((uint)(byte)pcVar7[3]);
        uVar4 = iVar3 - 0x37;
      }
      iVar9 = iVar9 + 1;
      pbVar10 = pbVar2 + 1;
      *pbVar2 = (byte)uVar4 | (byte)(uVar6 << 4);
      if ((iVar1 >> 3 == iVar9) && (iVar8 = iVar8 + 1, iVar8 < param_3)) {
        pbVar10 = (byte *)QImage::scanLine(param_4,iVar8);
        iVar9 = 0;
      }
      pcVar7 = strstr(pcVar7 + 2,"0x");
      pbVar2 = pbVar10;
    }
    uVar11 = QIODevice::readLine(param_1,300);
    if ((int)((ulonglong)uVar11 >> 0x20) < (int)(uint)((int)uVar11 == 0)) break;
    QByteArray::fromRawData((char *)&local_168,(int)acStack_158);
    iVar3 = QByteArray::indexOf((char *)&local_168,0x41bc4dd9);
    pcVar7 = acStack_158 + iVar3;
    FUN_41adc2cc((QImage *)&local_168);
  }
  return 1;
}
