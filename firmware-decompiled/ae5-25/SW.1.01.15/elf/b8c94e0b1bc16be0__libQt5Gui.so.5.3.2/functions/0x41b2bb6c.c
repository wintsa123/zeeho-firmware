// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextObject::format、QTextFormat::toTableFormat、QTextFormat::~QTextFormat、FUN_41ae827e、FUN_41b2c654，使用字符串 " <table"，并访问全局量 DAT_41bccf48，根据条件分支处理。
// 名称：FUN_41b2bb6c
// 地址：0x41b2bb6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2bb6c(int param_1,QTextTable *param_2)

{
  undefined1 *__ptr;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __size;
  int iVar4;
  char *pcVar5;
  int iVar6;
  QArrayData *pQVar7;
  int iVar8;
  int iVar9;
  QTextFormat *this;
  float fVar10;
  undefined1 local_190 [4];
  QArrayData *local_18c;
  undefined4 *local_188;
  undefined1 local_184 [4];
  QTextFormat aQStack_180 [8];
  undefined1 auStack_178 [8];
  QTextFormat aQStack_170 [8];
  QTextFormat aQStack_168 [8];
  undefined1 auStack_160 [8];
  undefined1 *local_158;
  undefined4 **ppuStack_154;
  undefined1 **local_150;
  undefined4 **ppuStack_14c;
  size_t local_138;
  size_t local_134;
  undefined1 *local_130;
  undefined1 local_128 [260];

  QTextObject::format();
  QTextFormat::toTableFormat();
  QTextFormat::~QTextFormat((QTextFormat *)&local_138);
  FUN_41ae827e((QTextFormat *)&local_138,"\n<table");
  FUN_41b2c654(param_1,local_138,local_134);
  iVar2 = QTextFormat::hasProperty((int)aQStack_180);
  cVar1 = (char)(QTextFormat *)&local_138;
  if (iVar2 != 0) {
    fVar10 = (float)QTextFormat::doubleProperty(aQStack_180,0x4000);
    QString::number((double)fVar10,cVar1,0x67);
    FUN_41b28ef8(param_1,"border",(QTextFormat *)&local_138);
    FUN_41ad6ade((QTextFormat *)&local_138);
  }
  FUN_41b2991c(param_1,aQStack_180,1);
  uVar3 = QTextFormat::intProperty(aQStack_180,0x1010);
  FUN_41b287dc(param_1,uVar3);
  QTextFormat::lengthProperty((QTextFormat *)&local_138,(int)aQStack_180);
  FUN_41b28f58(param_1,"width",(QTextFormat *)&local_138);
  iVar2 = QTextFormat::hasProperty((int)aQStack_180);
  if (iVar2 != 0) {
    fVar10 = (float)QTextFormat::doubleProperty(aQStack_180,0x4102);
    QString::number((double)fVar10,cVar1,0x67);
    FUN_41b28ef8(param_1,"cellspacing",(QTextFormat *)&local_138);
    FUN_41ad6ade((QTextFormat *)&local_138);
  }
  iVar2 = QTextFormat::hasProperty((int)aQStack_180);
  if (iVar2 != 0) {
    fVar10 = (float)QTextFormat::doubleProperty(aQStack_180,0x4103);
    QString::number((double)fVar10,cVar1,0x67);
    FUN_41b28ef8(param_1,"cellpadding",(QTextFormat *)&local_138);
    FUN_41ad6ade((QTextFormat *)&local_138);
  }
  FUN_41b2b870(param_1,aQStack_180);
  FUN_41b172be(param_1,0x3e);
  iVar2 = QTextTable::rows(param_2);
  __size = QTextTable::columns(param_2);
  QTextFormat::lengthVectorProperty((QTextFormat *)&local_18c,(int)aQStack_180);
  if (*(int *)(local_18c + 4) == 0) {
    FUN_41b2cdb6((QTextFormat *)&local_18c,__size);
    FUN_41b2cdb6((QTextFormat *)&local_18c,*(undefined4 *)(local_18c + 4));
    if (*(int *)(local_18c + 4) != 0) {
      iVar6 = *(int *)(local_18c + 0xc);
      for (pQVar7 = local_18c + iVar6 + *(int *)(local_18c + 4) * 8; local_18c + iVar6 != pQVar7;
          pQVar7 = pQVar7 + -8) {
        *(undefined4 *)(pQVar7 + -8) = 0;
        *(undefined4 *)(pQVar7 + -4) = 0;
      }
    }
  }
  local_134 = __size;
  if ((int)__size < 0x101) {
    local_130 = local_128;
    local_138 = 0x100;
  }
  else {
    local_130 = malloc(__size);
    local_138 = __size;
  }
  __ptr = local_130;
  for (iVar6 = 0; iVar6 < (int)__size; iVar6 = iVar6 + 1) {
    local_130[iVar6] = 0;
  }
  iVar6 = QTextFormat::intProperty(aQStack_180,0x4104);
  if (iVar2 <= iVar6) {
    iVar6 = iVar2;
  }
  if (0 < iVar6) {
    FUN_41ae827e(&local_150,"<thead>");
    FUN_41b2c654(param_1,local_150,ppuStack_14c);
  }
  iVar9 = 0;
  while( true ) {
    if (iVar2 <= iVar9) break;
    FUN_41ae827e(&local_150,"\n<tr>");
    FUN_41b2c654(param_1,local_150,ppuStack_14c);
    for (iVar8 = 0; iVar8 < (int)__size; iVar8 = iVar8 + 1) {
      QTextTable::cellAt((int)auStack_178,(int)param_2);
      iVar4 = QTextTableCell::row();
      if ((iVar4 == iVar9) && (iVar4 = QTextTableCell::column(), iVar4 == iVar8)) {
        FUN_41ae827e(&local_150,&DAT_41bccf48);
        FUN_41b2c654(param_1,local_150,ppuStack_14c);
        if ((__ptr[iVar8] == '\0') && (iVar4 = QTextTableCell::columnSpan(), iVar4 == 1)) {
          FUN_41b28f58(param_1,"width",local_18c + *(int *)(local_18c + 0xc) + iVar8 * 8);
          __ptr[iVar8] = 1;
        }
        iVar4 = QTextTableCell::columnSpan();
        if (1 < iVar4) {
          iVar4 = QTextTableCell::columnSpan();
          QString::number((int)&local_150,iVar4);
          FUN_41b28ef8(param_1,"colspan",&local_150);
          FUN_41ad6ade(&local_150);
        }
        iVar4 = QTextTableCell::rowSpan();
        if (1 < iVar4) {
          iVar4 = QTextTableCell::rowSpan();
          QString::number((int)&local_150,iVar4);
          FUN_41b28ef8(param_1,"rowspan",&local_150);
          FUN_41ad6ade(&local_150);
        }
        this = (QTextFormat *)(param_1 + 4);
        QTextTableCell::format();
        QTextFormat::toTableCellFormat();
        QTextFormat::~QTextFormat((QTextFormat *)&local_150);
        FUN_41b2b870(param_1,aQStack_170);
        QTextFormat::QTextFormat(aQStack_168,this);
        iVar4 = FUN_41b2c6b4(aQStack_170);
        local_188 = &QArrayData::shared_null;
        if (iVar4 - 3U < 3) {
          FUN_41ae827e((QTextFormat *)&local_150," vertical-align:");
          FUN_41b2c654(&local_188,local_150,ppuStack_14c);
          if (iVar4 == 4) {
            pcVar5 = "top";
          }
          else if (iVar4 == 5) {
            pcVar5 = "bottom";
          }
          else {
            pcVar5 = "middle";
          }
          FUN_41ae827e((QTextFormat *)&local_150,pcVar5);
          FUN_41b2c654(&local_188,local_150,ppuStack_14c);
          FUN_41b172be(&local_188,0x3b);
          QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_158);
          QVariant::QVariant((QVariant *)&local_150,iVar4);
          QTextFormat::setProperty((int)&local_158,(QVariant *)0x2021);
          QVariant::~QVariant((QVariant *)&local_150);
          QTextFormat::merge(this,(QTextFormat *)&local_158);
          QTextFormat::~QTextFormat((QTextFormat *)&local_158);
        }
        iVar4 = QTextFormat::hasProperty((int)aQStack_170);
        if (iVar4 != 0) {
          FUN_41ae827e(auStack_160," padding-left:");
          fVar10 = (float)QTextFormat::doubleProperty(aQStack_170,0x4814);
          QString::number((double)fVar10,(char)local_184,0x67);
          local_190[0] = 0x3b;
          local_150 = &local_158;
          ppuStack_14c = (undefined4 **)local_190;
          local_158 = auStack_160;
          ppuStack_154 = (undefined4 **)local_184;
          FUN_41b2c7ae(&local_188);
          FUN_41ad6ade(local_184);
        }
        iVar4 = QTextFormat::hasProperty((int)aQStack_170);
        if (iVar4 != 0) {
          FUN_41ae827e(auStack_160," padding-right:");
          fVar10 = (float)QTextFormat::doubleProperty(aQStack_170,0x4815);
          QString::number((double)fVar10,(char)local_184,0x67);
          local_190[0] = 0x3b;
          local_150 = &local_158;
          ppuStack_14c = (undefined4 **)local_190;
          local_158 = auStack_160;
          ppuStack_154 = (undefined4 **)local_184;
          FUN_41b2c7ae(&local_188);
          FUN_41ad6ade(local_184);
        }
        iVar4 = QTextFormat::hasProperty((int)aQStack_170);
        if (iVar4 != 0) {
          FUN_41ae827e(auStack_160," padding-top:");
          fVar10 = (float)QTextFormat::doubleProperty(aQStack_170,0x4812);
          QString::number((double)fVar10,(char)local_184,0x67);
          local_190[0] = 0x3b;
          local_150 = &local_158;
          ppuStack_14c = (undefined4 **)local_190;
          local_158 = auStack_160;
          ppuStack_154 = (undefined4 **)local_184;
          FUN_41b2c7ae(&local_188);
          FUN_41ad6ade(local_184);
        }
        iVar4 = QTextFormat::hasProperty((int)aQStack_170);
        if (iVar4 != 0) {
          FUN_41ae827e(auStack_160," padding-bottom:");
          fVar10 = (float)QTextFormat::doubleProperty(aQStack_170,0x4813);
          QString::number((double)fVar10,(char)local_184,0x67);
          local_190[0] = 0x3b;
          local_150 = &local_158;
          ppuStack_14c = (undefined4 **)local_190;
          local_158 = auStack_160;
          ppuStack_154 = (undefined4 **)local_184;
          FUN_41b2c7ae(&local_188);
          FUN_41ad6ade(local_184);
        }
        if (local_188[1] != 0) {
          FUN_41ae827e(auStack_160," style=\"");
          local_184[0] = 0x22;
          local_150 = &local_158;
          ppuStack_14c = (undefined4 **)local_184;
          local_158 = auStack_160;
          ppuStack_154 = &local_188;
          FUN_41b2c7ae(param_1);
        }
        FUN_41b172be(param_1,0x3e);
        QTextTableCell::begin();
        FUN_41b2ba94(param_1,&local_150);
        FUN_41ae827e(&local_150,"</td>");
        FUN_41b2c654(param_1,local_150,ppuStack_14c);
        QTextFormat::operator=(this,aQStack_168);
        FUN_41ad6ade(&local_188);
        QTextFormat::~QTextFormat(aQStack_168);
        QTextFormat::~QTextFormat(aQStack_170);
      }
    }
    FUN_41ae827e(&local_150,"</tr>");
    FUN_41b2c654(param_1,local_150,ppuStack_14c);
    if ((0 < iVar6) && (iVar6 + -1 == iVar9)) {
      FUN_41ae827e(&local_150,"</thead>");
      FUN_41b2c654(param_1,local_150,ppuStack_14c);
    }
    iVar9 = iVar9 + 1;
  }
  FUN_41ae827e(&local_150,"</table>");
  FUN_41b2c654(param_1,local_150,ppuStack_14c);
  if (__ptr != local_128) {
    free(__ptr);
  }
  iVar2 = FUN_41ad6ab4(local_18c);
  if (iVar2 == 0) {
    QArrayData::deallocate(local_18c,8,4);
  }
  QTextFormat::~QTextFormat(aQStack_180);
  return;
}
