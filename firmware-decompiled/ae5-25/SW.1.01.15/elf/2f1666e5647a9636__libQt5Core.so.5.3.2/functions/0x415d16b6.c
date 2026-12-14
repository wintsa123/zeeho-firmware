// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 CARRY4、QString::resize、QByteArray::append、QByteArray::clear、QByteArray::resize，使用字符串 "Encountered incorrectly encoded content."，并访问全局量 LAB_415d1736，根据条件分支处理。
// 名称：FUN_415d16b6
// 地址：0x415d16b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_415d16b6(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined2 uVar5;
  QTextCodec *pQVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  QString *this;
  QByteArray *this_00;
  QByteArray *this_01;
  char *pcVar11;
  bool bVar12;
  undefined4 uStack_1c;

  this = (QString *)(param_1 + 0x40);
  uVar8 = *(uint *)(param_1 + 0x44);
  uVar9 = *(uint *)(param_1 + 0xa0);
  *(uint *)(param_1 + 0xa0) = uVar9 + uVar8;
  *(uint *)(param_1 + 0xa4) =
       *(int *)(param_1 + 0xa4) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar9,uVar8);
  *(undefined4 *)(param_1 + 0x44) = 0;
  uStack_1c = param_2;
  QString::resize(this,0);
  if (*(int *)(param_1 + 0x74) != 0) {
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  this_00 = (QByteArray *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x68) == 0) {
    this_01 = (QByteArray *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x3c) == 0 && *(int *)(param_1 + 0x38) == 0) {
      QByteArray::operator=(this_00,this_01);
    }
    else {
      QByteArray::append(this_00,this_01);
    }
    iVar10 = *(int *)(*(int *)(param_1 + 0x2c) + 4);
    *(int *)(param_1 + 0x38) = iVar10;
    *(int *)(param_1 + 0x3c) = iVar10 >> 0x1f;
    QByteArray::clear(this_01);
  }
  else {
    QByteArray::resize(this_00,0x2000);
    pcVar11 = *(char **)(param_1 + 0x68);
    QByteArray::data(this_00);
    uVar8 = QIODevice::read(pcVar11,CONCAT44(-(uint)(0x2000 < *(uint *)(param_1 + 0x38)) -
                                             *(int *)(param_1 + 0x3c),
                                             0x2000 - *(uint *)(param_1 + 0x38)));
    uVar9 = *(uint *)(param_1 + 0x38);
    uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
    *(uint *)(param_1 + 0x38) = uVar9 + uVar8;
    *(uint *)(param_1 + 0x3c) =
         *(int *)(param_1 + 0x3c) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar9,uVar8);
  }
  if (*(uint *)(param_1 + 0x38) == 0 && *(int *)(param_1 + 0x3c) == 0) goto LAB_415d1736;
  if (*(int *)(param_1 + 0x74) == 0) {
    if (*(int *)(param_1 + 0x3c) < (int)(uint)(*(uint *)(param_1 + 0x38) < 4)) goto LAB_415d1736;
    iVar10 = *(int *)(param_1 + 0x2c);
    cVar4 = *(char *)(iVar10 + *(int *)(iVar10 + 0xc));
    iVar10 = iVar10 + *(int *)(iVar10 + 0xc);
    cVar1 = *(char *)(iVar10 + 1);
    cVar2 = *(char *)(iVar10 + 2);
    cVar3 = *(char *)(iVar10 + 3);
    if (cVar1 == '\0' && cVar4 == '\0') {
      if (cVar2 == -2) {
        if (cVar3 == -1) {
          iVar10 = 0x3f9;
          goto LAB_415d17b4;
        }
      }
      else if (cVar2 == '\0') {
        bVar12 = cVar3 == '<';
        iVar10 = 0x3fa;
        goto LAB_415d1814;
      }
LAB_415d1828:
      iVar10 = 0x6a;
    }
    else if (cVar4 == -1) {
      if (cVar1 != -2) goto LAB_415d1828;
      iVar10 = 0x3f7;
      if (cVar3 == '\0' && cVar2 == '\0') {
        iVar10 = 0x3f9;
      }
    }
    else {
      if (cVar4 == '<') {
        if (cVar3 == '\0' && (cVar2 == '\0' && cVar1 == '\0')) {
          iVar10 = 0x3fb;
          goto LAB_415d17b4;
        }
        bVar12 = cVar1 == '\0';
        iVar10 = 0x3f6;
      }
      else if (cVar4 == -2) {
        bVar12 = cVar1 == -1;
        iVar10 = 0x3f7;
      }
      else {
        if (cVar4 != '\0') goto LAB_415d1828;
        bVar12 = cVar1 == '<';
        iVar10 = 0x3f5;
      }
LAB_415d1814:
      if (!bVar12) {
        iVar10 = 0x6a;
      }
    }
LAB_415d17b4:
    pQVar6 = (QTextCodec *)QTextCodec::codecForMib(iVar10);
    *(QTextCodec **)(param_1 + 0x70) = pQVar6;
    uVar7 = QTextCodec::makeDecoder(pQVar6,0);
    *(undefined4 *)(param_1 + 0x74) = uVar7;
  }
  QTextDecoder::toUnicode
            (*(QTextDecoder **)(param_1 + 0x74),this,
             (char *)(*(int *)(param_1 + 0x2c) + *(int *)(*(int *)(param_1 + 0x2c) + 0xc)),
             *(int *)(param_1 + 0x38));
  if (((int)((uint)*(byte *)(param_1 + 0x181) << 0x1c) < 0) &&
     (iVar10 = QTextDecoder::hasFailure(*(QTextDecoder **)(param_1 + 0x74)), iVar10 != 0)) {
    FUN_415d7994(&uStack_1c,"Encountered incorrectly encoded content.",0,0xffffffff);
    FUN_415d16b0(param_1,&uStack_1c);
    FUN_414d7bdc(&uStack_1c);
    QString::clear();
    return 0;
  }
  FUN_414e775e(this,1);
  if (*(int *)(param_1 + 0x44) < *(int *)(*(int *)(param_1 + 0x40) + 4)) {
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    uVar5 = FUN_415d139c();
    return uVar5;
  }
LAB_415d1736:
  *(undefined1 *)(param_1 + 0x78) = 1;
  return 0;
}
