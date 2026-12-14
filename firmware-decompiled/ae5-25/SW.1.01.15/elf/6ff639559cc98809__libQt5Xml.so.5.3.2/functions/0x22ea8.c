// 功能：实现 fromRawData：处理相关业务逻辑；调用 QXmlInputSource::fromRawData、QTextDecoder::~QTextDecoder、operator_delete、QByteArray::clear、QString::clear，使用字符串 "encoding"，并访问全局量 LAB_00022f42，根据条件分支处理。
// 名称：fromRawData
// 地址：0x22ea8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlInputSource::fromRawData(QByteArray const&, bool) */

QByteArray * QXmlInputSource::fromRawData(QByteArray *param_1,bool param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *in_r2;
  int in_r3;
  int iVar12;
  int iVar13;
  QTextDecoder *pQVar14;
  int iVar15;
  bool bVar16;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined1 auStack_34 [4];
  undefined4 *local_30;
  undefined4 uStack_2c;

  uVar10 = (uint)param_2;
  if (*(int *)(*in_r2 + 4) == 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
    return param_1;
  }
  if (in_r3 != 0) {
    pQVar14 = *(QTextDecoder **)(*(int *)(uVar10 + 4) + 0x1c);
    if (pQVar14 != (QTextDecoder *)0x0) {
      QTextDecoder::~QTextDecoder(pQVar14);
      operator_delete(pQVar14);
    }
    *(undefined4 *)(*(int *)(uVar10 + 4) + 0x1c) = 0;
  }
  if (*(int *)(*(int *)(uVar10 + 4) + 0x1c) == 0) {
    QByteArray::clear();
    QString::clear();
    *(undefined1 *)(*(int *)(uVar10 + 4) + 0x28) = 1;
    iVar12 = *in_r2;
    if (*(int *)(iVar12 + 4) < 4) {
      if (1 < *(int *)(iVar12 + 4)) goto LAB_00022f42;
LAB_000230c4:
      iVar12 = 0x6a;
    }
    else {
      cVar4 = *(char *)(iVar12 + *(int *)(iVar12 + 0xc));
      iVar11 = *(int *)(iVar12 + 0xc) + iVar12;
      cVar1 = *(char *)(iVar11 + 1);
      cVar2 = *(char *)(iVar11 + 2);
      cVar3 = *(char *)(iVar11 + 3);
      if (cVar1 == '\0' && cVar4 == '\0') {
        if (cVar2 == -2) {
          if (cVar3 != -1) goto LAB_00022f42;
LAB_00022f2e:
          iVar12 = 0x3f9;
        }
        else {
          if ((cVar2 != '\0') || (cVar3 != '<')) goto LAB_00022f42;
          iVar12 = 0x3fa;
        }
      }
      else {
        if (cVar4 == -1) {
          if ((cVar1 == -2) && (cVar2 == '\0' && cVar3 == '\0')) goto LAB_00022f2e;
        }
        else if ((cVar4 == '<') && ((cVar2 == '\0' && cVar1 == '\0') && cVar3 == '\0')) {
          iVar12 = 0x3fb;
          goto LAB_00022f5a;
        }
LAB_00022f42:
        cVar2 = *(char *)(iVar12 + *(int *)(iVar12 + 0xc));
        cVar1 = *(char *)(iVar12 + *(int *)(iVar12 + 0xc) + 1);
        if (cVar2 == -2) {
          bVar16 = cVar1 == -1;
LAB_00022f52:
          iVar12 = 0x3f7;
        }
        else {
          if (cVar2 == -1) {
            bVar16 = cVar1 == -2;
            goto LAB_00022f52;
          }
          if (cVar2 == '<') {
            bVar16 = cVar1 == '\0';
            iVar12 = 0x3f6;
          }
          else {
            if (cVar2 != '\0') goto LAB_000230c4;
            bVar16 = cVar1 == '<';
            iVar12 = 0x3f5;
          }
        }
        if (!bVar16) {
          iVar12 = 0x6a;
        }
      }
    }
LAB_00022f5a:
    uVar7 = QTextCodec::codecForMib(iVar12);
    iVar11 = *(int *)(uVar10 + 4);
    uVar7 = QTextCodec::makeDecoder(uVar7,0);
    *(undefined4 *)(iVar11 + 0x1c) = uVar7;
  }
  else {
    iVar12 = 0x6a;
  }
  QTextDecoder::toUnicode((char *)&local_3c,*(int *)(*(int *)(uVar10 + 4) + 0x1c));
  if (*(char *)(*(int *)(uVar10 + 4) + 0x28) == '\0') goto LAB_00023098;
  QString::append((QString *)(*(int *)(uVar10 + 4) + 0x24));
  iVar11 = *(int *)(uVar10 + 4);
  iVar15 = iVar11 + 0x24;
  iVar13 = *(int *)(*(int *)(iVar11 + 0x24) + 4);
  FUN_00021b42((QString *)&local_30,&DAT_0002b720,0xffffffff);
  QString::left((int)auStack_34);
  FUN_00021dbe((QString *)&local_30);
  if (iVar13 < 1) {
LAB_000230ec:
    iVar8 = QString::indexOf(iVar15,0x3e,0,1);
    if (iVar8 == -1) {
      bVar16 = iVar13 < 0xff;
      goto LAB_00022fe2;
    }
    FUN_00021b1a((QString *)&local_30,"encoding");
    iVar13 = QString::indexOf(iVar15,local_30,uStack_2c,0,1);
    if ((iVar13 != -1) && (iVar13 < iVar8)) {
LAB_00023140:
      sVar5 = *(short *)(*(int *)(iVar11 + 0x24) + iVar13 * 2 +
                        *(int *)(*(int *)(iVar11 + 0x24) + 0xc));
      iVar15 = iVar13 + 1;
      if ((sVar5 != 0x27) && (sVar5 != 0x22)) goto code_r0x00023158;
      local_30 = &QArrayData::shared_null;
      while (((iVar13 = iVar13 + 1, iVar13 < iVar8 &&
              (sVar5 = *(short *)(*(int *)(iVar11 + 0x24) + iVar13 * 2 +
                                 *(int *)(*(int *)(iVar11 + 0x24) + 0xc)), sVar5 != 0x27)) &&
             (sVar5 != 0x22))) {
        QString::append((QString *)&local_30);
      }
      local_38 = local_30;
      local_30 = &QArrayData::shared_null;
      FUN_00021dbe((QString *)&local_30);
      goto LAB_0002313a;
    }
LAB_00023134:
    local_38 = &QArrayData::shared_null;
LAB_0002313a:
    bVar16 = false;
  }
  else {
    iVar8 = QString::startsWith(iVar15,auStack_34,1);
    bVar16 = false;
    if (iVar8 != 0) goto LAB_000230ec;
LAB_00022fe2:
    local_38 = &QArrayData::shared_null;
  }
  FUN_00021dbe(auStack_34);
  if (local_38[1] != 0) {
    QString::toLatin1_helper((QString *)&local_30);
    piVar9 = (int *)QTextCodec::codecForName((QByteArray *)&local_30);
    FUN_00021e38((QString *)&local_30);
    if ((piVar9 != (int *)0x0) && (iVar11 = (**(code **)(*piVar9 + 8))(piVar9), iVar11 != iVar12)) {
      pQVar14 = *(QTextDecoder **)(*(int *)(uVar10 + 4) + 0x1c);
      if (pQVar14 != (QTextDecoder *)0x0) {
        QTextDecoder::~QTextDecoder(pQVar14);
        operator_delete(pQVar14);
      }
      iVar12 = *(int *)(uVar10 + 4);
      uVar7 = QTextCodec::makeDecoder(piVar9,0);
      *(undefined4 *)(iVar12 + 0x1c) = uVar7;
      QString::clear();
      QTextDecoder::toUnicode((char *)&local_30,*(int *)(*(int *)(uVar10 + 4) + 0x1c));
      FUN_00021dbe((QString *)&local_30);
      QTextDecoder::toUnicode((char *)&local_30,*(int *)(*(int *)(uVar10 + 4) + 0x1c));
      puVar6 = local_30;
      local_30 = local_3c;
      local_3c = puVar6;
      FUN_00021dbe((QString *)&local_30);
    }
  }
  QByteArray::append((QByteArray *)(*(int *)(uVar10 + 4) + 0x20));
  *(bool *)(*(int *)(uVar10 + 4) + 0x28) = bVar16;
  FUN_00021dbe(&local_38);
LAB_00023098:
  *(undefined4 **)param_1 = local_3c;
  local_3c = &QArrayData::shared_null;
  FUN_00021dbe(&local_3c);
  return param_1;
code_r0x00023158:
  iVar13 = iVar15;
  if (iVar8 == iVar15) goto LAB_00023134;
  goto LAB_00023140;
}
