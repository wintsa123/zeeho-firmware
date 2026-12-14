// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImage::bytesPerLine、QIODevice::isWritable、QImage::depth、QImage::colorCount、QImage::width，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b04874
// 地址：0x41b04874
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b04874(QDataStream *param_1,QImage *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QDataStream *pQVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  byte *__s;
  char *pcVar13;
  byte *pbVar14;
  char *pcVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  char *pcVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  longlong lVar23;
  QImage aQStack_38 [12];
  undefined4 local_2c;

  uVar1 = QImage::bytesPerLine();
  pcVar20 = *(char **)(param_1 + 4);
  iVar2 = QIODevice::isWritable();
  if (iVar2 != 0) {
    iVar3 = QImage::depth(param_2);
    if ((iVar3 == 8) && (iVar3 = QImage::colorCount(param_2), iVar3 < 0x11)) {
      iVar3 = 4;
      iVar17 = (int)(uVar1 + 1) / 2;
      uVar19 = iVar17 + 3;
      if ((int)uVar19 < 0) {
        uVar19 = iVar17 + 6;
      }
      uVar19 = uVar19 & 0xfffffffc;
    }
    else {
      iVar3 = QImage::depth(param_2);
      if (iVar3 == 0x20) {
        iVar17 = QImage::width(param_2);
        iVar3 = 0x18;
        iVar4 = iVar17 * 0x18 + 0x1f;
        if (iVar4 < 0) {
          iVar4 = iVar17 * 0x18 + 0x3e;
        }
        uVar19 = (iVar4 >> 5) << 2;
      }
      else {
        iVar3 = QImage::depth(param_2);
        uVar19 = uVar1;
      }
    }
    iVar17 = QImage::width(param_2);
    iVar4 = QImage::height(param_2);
    iVar5 = QImage::height(param_2);
    iVar6 = QImage::dotsPerMeterX(param_2);
    if (iVar6 == 0) {
      iVar6 = 0xb12;
    }
    else {
      iVar6 = QImage::dotsPerMeterX(param_2);
    }
    iVar7 = QImage::dotsPerMeterY(param_2);
    if (iVar7 == 0) {
      iVar7 = 0xb12;
    }
    else {
      iVar7 = QImage::dotsPerMeterY(param_2);
    }
    iVar8 = QImage::colorCount(param_2);
    iVar9 = QImage::colorCount(param_2);
    QDataStream::operator<<(param_1,0x28);
    pQVar10 = (QDataStream *)QDataStream::operator<<(param_1,iVar17);
    QDataStream::operator<<(pQVar10,iVar4);
    QDataStream::operator<<(param_1,1);
    QDataStream::operator<<(param_1,(short)iVar3);
    QDataStream::operator<<(param_1,0);
    QDataStream::operator<<(param_1,uVar19 * iVar5);
    pQVar10 = (QDataStream *)QDataStream::operator<<(param_1,iVar6);
    QDataStream::operator<<(pQVar10,iVar7);
    pQVar10 = (QDataStream *)QDataStream::operator<<(param_1,iVar8);
    QDataStream::operator<<(pQVar10,iVar9);
    iVar17 = QDataStream::status();
    if (iVar17 == 0) {
      iVar17 = QImage::depth(param_2);
      if (iVar17 != 0x20) {
        iVar17 = QImage::colorCount(param_2);
        puVar11 = operator_new__(iVar17 << 2);
        QImage::colorTable();
        iVar17 = 0;
        puVar21 = puVar11;
        while( true ) {
          iVar4 = QImage::colorCount(param_2);
          if (iVar4 <= iVar17) break;
          puVar12 = (undefined4 *)FUN_41af7a16(aQStack_38,iVar17);
          *puVar21 = (char)*puVar12;
          puVar12 = (undefined4 *)FUN_41af7a16(aQStack_38,iVar17);
          puVar21[1] = (char)((uint)*puVar12 >> 8);
          iVar4 = FUN_41af7a16(aQStack_38,iVar17);
          puVar21[2] = (char)*(undefined2 *)(iVar4 + 2);
          puVar21[3] = 0;
          iVar17 = iVar17 + 1;
          puVar21 = puVar21 + 4;
        }
        iVar17 = QImage::colorCount(param_2);
        lVar23 = QIODevice::write(pcVar20,(longlong)(iVar17 << 2));
        if (lVar23 == -1) {
          operator_delete__(puVar11);
          FUN_41af537c(aQStack_38);
          return 0;
        }
        operator_delete__(puVar11);
        FUN_41af537c(aQStack_38);
      }
      iVar17 = QImage::format(param_2);
      if (iVar17 == 2) {
        QImage::convertToFormat_helper(aQStack_38,param_2,1,0);
        uVar18 = *(undefined4 *)(param_2 + 0xc);
        *(undefined4 *)(param_2 + 0xc) = local_2c;
        local_2c = uVar18;
        QImage::~QImage(aQStack_38);
      }
      if ((iVar3 == 1) || (iVar3 == 8)) {
        iVar3 = QImage::height(param_2);
        do {
          iVar3 = iVar3 + -1;
          if (iVar3 < 0) {
            return iVar2;
          }
          QImage::constScanLine(param_2,iVar3);
          lVar23 = QIODevice::write(pcVar20,(longlong)(int)uVar1);
        } while (lVar23 != -1);
      }
      else {
        __s = operator_new__(uVar19);
        memset(__s,0,uVar19);
        iVar17 = QImage::height(param_2);
        do {
          iVar17 = iVar17 + -1;
          if (iVar17 < 0) {
            operator_delete__(__s);
            return iVar2;
          }
          if (iVar3 == 4) {
            pcVar13 = (char *)QImage::constScanLine(param_2,iVar17);
            iVar4 = QImage::width(param_2);
            iVar4 = iVar4 / 2;
            pbVar14 = __s + iVar4;
            pcVar15 = pcVar13;
            for (pbVar22 = __s; pbVar22 < pbVar14; pbVar22 = pbVar22 + 1) {
              *pbVar22 = pcVar15[1] & 0xfU | *pcVar15 << 4;
              pcVar15 = pcVar15 + 2;
            }
            iVar5 = iVar4;
            if (pbVar14 < __s) {
              iVar5 = 0;
            }
            iVar4 = iVar4 << 1;
            if (pbVar14 < __s) {
              iVar4 = 0;
            }
            iVar6 = QImage::width(param_2);
            if (iVar6 << 0x1f < 0) {
              __s[iVar5] = pcVar13[iVar4] << 4;
            }
          }
          else {
            puVar12 = (undefined4 *)QImage::constScanLine(param_2,iVar17);
            iVar4 = QImage::width(param_2);
            puVar16 = puVar12 + iVar4;
            pbVar22 = __s;
            for (; puVar12 < puVar16; puVar12 = puVar12 + 1) {
              *pbVar22 = (byte)*puVar12;
              pbVar22[1] = (byte)((uint)*puVar12 >> 8);
              pbVar22[2] = (byte)*(undefined2 *)((int)puVar12 + 2);
              pbVar22 = pbVar22 + 3;
            }
          }
          lVar23 = QIODevice::write(pcVar20,(longlong)(int)uVar19);
        } while (lVar23 == (int)uVar19);
        operator_delete__(__s);
      }
    }
  }
  return 0;
}
