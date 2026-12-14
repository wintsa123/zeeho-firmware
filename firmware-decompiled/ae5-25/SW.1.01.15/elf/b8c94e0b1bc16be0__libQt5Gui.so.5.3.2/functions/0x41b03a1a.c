// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPixmap::isNull、QPixmap::load、QPixmap::size、QSize::scaled、FUN_41ae827e，使用字符串 "$qt_theme_"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b03a1a
// 地址：0x41b03a1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41b03a1a(QPixmap *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  QPixmap *this;
  undefined4 ***local_a0;
  undefined4 ***pppuStack_9c;
  QString aQStack_98 [4];
  undefined4 local_94;
  undefined4 ***local_90;
  undefined4 ***local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 ***local_78;
  undefined4 ***local_74;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 *local_64;
  undefined1 **local_60;
  undefined4 *local_5c;
  QGuiApplication aQStack_58 [8];
  undefined1 ***local_50;
  undefined8 *local_4c;
  undefined4 ***local_48;
  undefined4 ***local_44;
  undefined4 ***local_40;
  undefined4 ***local_3c;

  this = (QPixmap *)(param_2 + 0x18);
  iVar1 = QPixmap::isNull(this);
  if (iVar1 != 0) {
    QPixmap::load(this,param_2 + 4,0);
  }
  QPixmap::size();
  if ((local_78 != (undefined4 ***)0x0 || local_74 != (undefined4 ***)0x0) &&
     ((*param_3 < (int)local_78 || (param_3[1] < (int)local_74)))) {
    QSize::scaled(&local_a0,&local_78,param_3,1);
    local_78 = local_a0;
    local_74 = pppuStack_9c;
  }
  FUN_41ae827e(auStack_70,"$qt_theme_");
  local_88 = QPixmap::cacheKey(this);
  local_64 = &local_88;
  local_60 = &local_68;
  local_5c = &local_94;
  local_94 = param_4;
  local_68 = auStack_70;
  QGuiApplication::palette(aQStack_58);
  local_80 = QPalette::cacheKey((QPalette *)aQStack_58);
  local_50 = &local_60;
  local_4c = &local_80;
  local_90 = local_78;
  local_48 = &local_50;
  local_44 = &local_90;
  local_8c = local_74;
  local_40 = &local_48;
  local_3c = &local_8c;
  FUN_41b04238(aQStack_98,(QPixmap *)&local_40);
  QPalette::~QPalette((QPalette *)aQStack_58);
  QPixmap::QPixmap(param_1);
  iVar1 = QPixmapCache::find(aQStack_98,param_1);
  if (iVar1 == 0) {
    QPixmap::size();
    if ((local_40 == local_78) && (local_3c == local_74)) {
      QPixmap::operator=(param_1,this);
    }
    else {
      QPixmap::scaled((QPixmap *)&local_40,this,&local_78,0,1);
      FUN_41aee0e2(param_1,(QPixmap *)&local_40);
      QPixmap::~QPixmap((QPixmap *)&local_40);
    }
    iVar1 = QMetaObject::cast((QObject *)&QGuiApplication::staticMetaObject);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(iVar1 + 4) + 0x24))
                ((QPixmap *)&local_40,*(int **)(iVar1 + 4),param_4,param_1);
      FUN_41aee0e2(param_1,(QPixmap *)&local_40);
      QPixmap::~QPixmap((QPixmap *)&local_40);
    }
    QPixmapCache::insert(aQStack_98,param_1);
  }
  FUN_41ad6ade(aQStack_98);
  return param_1;
}
