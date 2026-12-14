// 功能：实现 load：查询、读取或获取所需数据；调用 QPixmap::load、FUN_41afbd5c、detach、QFileInfo::QFileInfo、QFileInfo::absoluteFilePath，使用字符串 "qt_pixmap"，并访问全局量 LAB_41afc050，根据条件分支处理。
// 名称：load
// 地址：0x41afbf7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::load(QString const&, char const*, QFlags<Qt::ImageConversionFlag>) */

int __thiscall QPixmap::load(QPixmap *this,QString *param_1,undefined4 param_2,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  QFileInfo aQStack_70 [4];
  QString aQStack_6c [4];
  undefined1 auStack_68 [4];
  QDateTime aQStack_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  char *local_4c;
  undefined4 *local_48;
  undefined1 *puStack_44;
  undefined4 **local_40;
  undefined4 *local_3c;
  undefined4 ***local_38;
  undefined8 *local_34;
  undefined4 ****local_30;
  undefined4 *local_2c;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    FUN_41afbd5c(this + 0xc);
    return 0;
  }
  detach(this);
  QFileInfo::QFileInfo(aQStack_70,param_1);
  local_50 = 9;
  local_4c = "qt_pixmap";
  QFileInfo::absoluteFilePath();
  local_48 = &local_50;
  puStack_44 = auStack_68;
  QFileInfo::lastModified();
  local_60 = QDateTime::toTime_t();
  local_40 = &local_48;
  local_3c = &local_60;
  local_58 = QFileInfo::size();
  local_38 = &local_40;
  local_34 = &local_58;
  local_5c = 0;
  if (*(int *)(this + 0xc) != 0) {
    local_5c = *(undefined4 *)(*(int *)(this + 0xc) + 0x1c);
  }
  local_30 = &local_38;
  local_2c = &local_5c;
  FUN_41afc40c(aQStack_6c,&local_30);
  QDateTime::~QDateTime(aQStack_64);
  FUN_41ad6ade(auStack_68);
  QFileInfo::completeSuffix();
  if (local_30[1] == (undefined4 ***)0x0) {
    bVar1 = 0;
  }
  else {
    bVar1 = QFileInfo::exists();
    bVar1 = bVar1 ^ 1;
  }
  FUN_41ad6ade(&local_30);
  if (bVar1 == 0) {
    iVar3 = QPixmapCache::find(aQStack_6c,this);
    if (iVar3 != 0) goto LAB_41afc050;
    if (*(int *)(this + 0xc) == 0) {
      uVar2 = QPlatformPixmap::create(0,0,0);
      FUN_41afc314(this + 0xc,uVar2);
    }
    iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x1c))
                      (*(int **)(this + 0xc),param_1,param_2,param_4);
    if (iVar3 != 0) {
      if (*(int *)(*(int *)(this + 0xc) + 0x30) == 3) {
        *(undefined4 *)(this + 0x14) = 3;
        FUN_41af53a2(&local_30,*(int *)(this + 0xc) + 0x2c);
        setColorTable(this,&local_30);
        FUN_41af537c(&local_30);
      }
      QPixmapCache::insert(aQStack_6c,this);
      goto LAB_41afc050;
    }
  }
  iVar3 = 0;
  FUN_41afbd5c(this + 0xc);
LAB_41afc050:
  FUN_41ad6ade(aQStack_6c);
  QFileInfo::~QFileInfo(aQStack_70);
  return iVar3;
}
