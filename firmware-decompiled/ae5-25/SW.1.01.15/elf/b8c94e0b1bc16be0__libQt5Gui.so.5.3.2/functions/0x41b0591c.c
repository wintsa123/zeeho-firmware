// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::fromLatin1_helper、QRegExp::QRegExp、FUN_41ad6ade、QIODevice::readLine、SBORROW4，使用字符串 "^#define[ \t]+[a-zA-Z0-9._]+[ \t]+"，并访问全局量 LAB_41b059bc，根据条件分支处理。
// 名称：FUN_41b0591c
// 地址：0x41b0591c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b0591c(char *param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  longlong lVar9;
  undefined8 uVar10;
  QRegExp aQStack_16c [4];
  QRegExp aQStack_168 [4];
  undefined4 *local_164;
  QByteArray aQStack_160 [4];
  undefined4 local_15c;
  uint local_158 [77];

  local_158[0] = QString::fromLatin1_helper("^#define[ \t]+[a-zA-Z0-9._]+[ \t]+",0x20);
  QRegExp::QRegExp(aQStack_16c,local_158,1,0);
  FUN_41ad6ade(local_158);
  local_158[0] = QString::fromLatin1_helper("[0-9]+",6);
  QRegExp::QRegExp(aQStack_168,local_158,1,0);
  FUN_41ad6ade(local_158);
  local_158[0] = local_158[0] & 0xffffff00;
  lVar1 = 0;
  do {
    lVar9 = QIODevice::readLine(param_1,300);
    uVar5 = (uint)(lVar9 + -1);
    iVar6 = (int)((ulonglong)(lVar9 + -1) >> 0x20);
    bVar8 = iVar6 == 0;
    if (iVar6 == 0) {
      bVar8 = uVar5 < 0x12a;
    }
    if (!bVar8) {
LAB_41b059bc:
      uVar7 = 0;
      goto LAB_41b05b22;
    }
    lVar1 = lVar9 + lVar1;
    iVar6 = (int)((ulonglong)lVar1 >> 0x20);
    bVar8 = 0xfff < (uint)lVar1;
    if ((int)(-(uint)bVar8 - iVar6) < 0 != (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)bVar8)))
    goto LAB_41b059bc;
  } while ((char)local_158[0] != '#');
  *(char *)((int)local_158 + uVar5) = '\0';
  local_164 = &QArrayData::shared_null;
  sVar2 = strlen((char *)local_158);
  puVar3 = (undefined4 *)QString::fromLatin1_helper((char *)local_158,sVar2);
  local_15c = local_164;
  local_164 = puVar3;
  FUN_41ad6ade(&local_15c);
  iVar6 = QRegExp::indexIn(aQStack_16c,&local_164,0,0);
  if (iVar6 == 0) {
    uVar7 = QRegExp::matchedLength();
    iVar6 = QRegExp::indexIn(aQStack_168,&local_164,uVar7,0);
    iVar4 = QRegExp::matchedLength();
    if (iVar6 == iVar4) {
      iVar6 = QRegExp::matchedLength();
      QByteArray::QByteArray(aQStack_160,(char *)((int)local_158 + iVar6),-1);
      QByteArray::trimmed();
      iVar6 = QByteArray::toInt((bool *)&local_15c,0);
      *param_2 = iVar6;
      FUN_41adc2cc(&local_15c);
      FUN_41adc2cc(aQStack_160);
    }
  }
  uVar10 = QIODevice::readLine(param_1,300);
  if ((int)(uint)((int)uVar10 == 0) <= (int)((ulonglong)uVar10 >> 0x20)) {
    *(char *)((int)local_158 + (int)uVar10 + -1) = '\0';
    sVar2 = strlen((char *)local_158);
    puVar3 = (undefined4 *)QString::fromLatin1_helper((char *)local_158,sVar2);
    local_15c = local_164;
    local_164 = puVar3;
    FUN_41ad6ade(&local_15c);
    iVar6 = QRegExp::indexIn(aQStack_16c,&local_164,0,0);
    if (iVar6 == 0) {
      uVar7 = QRegExp::matchedLength();
      iVar6 = QRegExp::indexIn(aQStack_168,&local_164,uVar7,0);
      iVar4 = QRegExp::matchedLength();
      if (iVar6 == iVar4) {
        iVar6 = QRegExp::matchedLength();
        QByteArray::QByteArray(aQStack_160,(char *)((int)local_158 + iVar6),-1);
        QByteArray::trimmed();
        iVar6 = QByteArray::toInt((bool *)&local_15c,0);
        *param_3 = iVar6;
        FUN_41adc2cc(&local_15c);
        FUN_41adc2cc(aQStack_160);
      }
    }
    if ((*param_2 - 1U < 0x7fff) && (*param_3 - 1U < 0x7fff)) {
      uVar7 = 1;
      goto LAB_41b05b1c;
    }
  }
  uVar7 = 0;
LAB_41b05b1c:
  FUN_41ad6ade(&local_164);
LAB_41b05b22:
  QRegExp::~QRegExp(aQStack_168);
  QRegExp::~QRegExp(aQStack_16c);
  return uVar7;
}
