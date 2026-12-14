// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabe4、QStringRef::toString、QString::indexOf、FUN_414d7bdc、FUN_415d7994，使用字符串 "Unsupported XML version."，并访问全局量 DAT_416f97e2，根据条件分支处理。
// 名称：FUN_415d1a08
// 地址：0x415d1a08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d1a08(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 **ppuVar3;
  int iVar4;
  QXmlUtils *pQVar5;
  char *pcVar6;
  QString *extraout_r1;
  QString *extraout_r1_00;
  QString *pQVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  QTextDecoder *pQVar11;
  int iVar12;
  undefined1 *local_7c;
  undefined1 *puStack_78;
  undefined1 *local_74;
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 *local_40;
  int local_3c;
  int local_38;
  undefined1 *local_34;
  int local_30;
  int local_2c;

  local_7c = QArrayData::shared_null;
  FUN_414dabe4(&local_40,&DAT_416f97e2);
  local_34 = local_40;
  local_30 = local_3c;
  iVar2 = operator==(local_40,local_3c,param_1 + 0x168);
  if (iVar2 == 0) {
    QStringRef::toString();
    iVar2 = QString::indexOf((QString *)&local_34,0x20,0,1);
    FUN_414d7bdc((QString *)&local_34);
    if (iVar2 == -1) {
      FUN_415d7994(&local_40,"Unsupported XML version.",0,0xffffffff);
      puVar1 = local_40;
      local_40 = local_7c;
      local_7c = puVar1;
      ppuVar3 = &local_40;
    }
    else {
      FUN_415d7994(&puStack_78,"Invalid XML version string.",0,0xffffffff);
      puVar1 = local_7c;
      local_7c = puStack_78;
      puStack_78 = puVar1;
      ppuVar3 = &puStack_78;
    }
    FUN_414d7bdc(ppuVar3);
  }
  iVar9 = *(int *)(param_1 + 0x1a0);
  iVar12 = 0;
  iVar2 = 0;
  while( true ) {
    if (local_7c != QArrayData::shared_null) break;
    if (iVar9 < iVar12) goto LAB_415d1cca;
    iVar10 = *(int *)(param_1 + 0x19c) + iVar12 * 0x20;
    local_38 = *(int *)(iVar10 + 8);
    if (local_38 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = local_38 + -1;
    }
    local_40 = (undefined1 *)(param_1 + 0x198);
    local_3c = *(int *)(*(int *)(param_1 + 0x19c) + iVar12 * 0x20) + local_38;
    local_38 = *(int *)(iVar10 + 4) - local_38;
    local_30 = *(int *)(iVar10 + 0x10) + *(int *)(iVar10 + 0x18);
    local_2c = *(int *)(iVar10 + 0x14) - *(int *)(iVar10 + 0x18);
    local_34 = local_40;
    if (iVar4 == 0) {
      FUN_414dabe4((QString *)&local_48,"encoding");
      local_60 = local_48;
      uStack_5c = uStack_44;
      iVar10 = operator==(local_48,uStack_44,&local_40);
      if (iVar10 != 0) {
        QStringRef::toString();
        *(undefined1 **)(param_1 + 0x174) = local_34;
        *(int *)(param_1 + 0x178) = local_30;
        *(int *)(param_1 + 0x17c) = local_2c;
        pQVar7 = extraout_r1;
        if (iVar2 != 0) {
          FUN_415d7994(&local_74,"The standalone pseudo attribute must appear after the encoding.",0
                       ,0xffffffff);
          puVar1 = local_74;
          local_74 = local_7c;
          local_7c = puVar1;
          FUN_414d7bdc(&local_74);
          pQVar7 = extraout_r1_00;
        }
        iVar10 = QXmlUtils::isEncName((QXmlUtils *)&local_50,pQVar7);
        if (iVar10 == 0) {
          FUN_415d7994((QString *)&local_48,"%1 is an invalid encoding name.",0,0xffffffff);
          ppuVar3 = &local_70;
          QString::arg(ppuVar3,(QString *)&local_48,(QXmlUtils *)&local_50,0,0x20);
          puVar1 = local_70;
          local_70 = local_7c;
          local_7c = puVar1;
LAB_415d1ba6:
          FUN_414d7bdc(ppuVar3);
          FUN_414d7bdc((QString *)&local_48);
        }
        else {
          QString::toLatin1_helper((QString *)&local_48,(QString *)&local_50);
          iVar10 = QTextCodec::codecForName((QByteArray *)&local_48);
          FUN_414d7bbc((QString *)&local_48);
          if (iVar10 == 0) {
            FUN_415d7994((QString *)&local_48,"Encoding %1 is unsupported",0,0xffffffff);
            ppuVar3 = &local_6c;
            QString::arg(ppuVar3,(QString *)&local_48,(QXmlUtils *)&local_50,0,0x20);
            puVar1 = local_6c;
            local_6c = local_7c;
            local_7c = puVar1;
            goto LAB_415d1ba6;
          }
          if ((*(int *)(param_1 + 0x70) != iVar10) &&
             (-1 < (int)((uint)*(byte *)(param_1 + 0x181) << 0x1c))) {
            pQVar11 = *(QTextDecoder **)(param_1 + 0x74);
            *(int *)(param_1 + 0x70) = iVar10;
            if (pQVar11 != (QTextDecoder *)0x0) {
              QTextDecoder::~QTextDecoder(pQVar11);
              operator_delete(pQVar11);
            }
            pQVar11 = (QTextDecoder *)QTextCodec::makeDecoder(*(QTextCodec **)(param_1 + 0x70),0);
            *(QTextDecoder **)(param_1 + 0x74) = pQVar11;
            pcVar6 = (char *)QByteArray::data((QByteArray *)(param_1 + 0x2c));
            QTextDecoder::toUnicode
                      (pQVar11,(QString *)(param_1 + 0x40),pcVar6,*(int *)(param_1 + 0x38));
          }
        }
        pQVar5 = (QXmlUtils *)&local_50;
        goto LAB_415d1bb4;
      }
      FUN_414dabe4((QString *)&local_48,"standalone");
      local_58 = local_48;
      uStack_54 = uStack_44;
      iVar10 = operator==(local_48,uStack_44,&local_40);
      if (iVar10 == 0) goto LAB_415d1c4e;
      FUN_414dabe4((QString *)&local_48,&DAT_416f98c5);
      local_50 = local_48;
      uStack_4c = uStack_44;
      iVar2 = operator==(local_48,uStack_44,(QString *)&local_34);
      if (iVar2 == 0) {
        FUN_414dabe4(&local_50,&DAT_4167fc68);
        local_48 = local_50;
        uStack_44 = uStack_4c;
        iVar2 = operator==(local_50,uStack_4c,(QString *)&local_34);
        if (iVar2 != 0) {
          bVar8 = *(byte *)(param_1 + 0x180) & 0xf7;
          iVar10 = iVar2;
          goto LAB_415d1c6a;
        }
        FUN_415d7994(&local_68,"Standalone accepts only yes or no.",0,0xffffffff);
        puVar1 = local_68;
        local_68 = local_7c;
        local_7c = puVar1;
        FUN_414d7bdc(&local_68);
      }
      else {
        bVar8 = *(byte *)(param_1 + 0x180) | 8;
        iVar10 = iVar2;
LAB_415d1c6a:
        *(byte *)(param_1 + 0x180) = bVar8;
      }
    }
    else {
LAB_415d1c4e:
      FUN_415d7994((QXmlUtils *)&local_64,"Invalid attribute in XML declaration.",0,0xffffffff);
      puVar1 = local_64;
      local_64 = local_7c;
      local_7c = puVar1;
      pQVar5 = (QXmlUtils *)&local_64;
LAB_415d1bb4:
      FUN_414d7bdc(pQVar5);
      iVar10 = iVar2;
    }
    iVar12 = iVar12 + 1;
    iVar2 = iVar10;
  }
  FUN_415d16b0(param_1,&local_7c);
LAB_415d1cca:
  *(undefined4 *)(param_1 + 0x1a0) = 0xffffffff;
  FUN_414d7bdc(&local_7c);
  return;
}
