// 功能：QFontDatabase：添加 ApplicationFont。
// 名称：addApplicationFont
// 地址：0x41b171cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::addApplicationFont(QString const&) */

undefined4 QFontDatabase::addApplicationFont(QString *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_28;
  undefined4 *puStack_24;
  QFileInfo aQStack_20 [12];

  local_28 = &QArrayData::shared_null;
  QFileInfo::QFileInfo(aQStack_20,param_1);
  iVar2 = QFileInfo::isNativePath();
  QFileInfo::~QFileInfo(aQStack_20);
  if (iVar2 == 0) {
    QFile::QFile((QFile *)aQStack_20,param_1);
    iVar2 = QFile::open(aQStack_20,1);
    if (iVar2 == 0) {
      uVar3 = 0xffffffff;
      QFile::~QFile((QFile *)aQStack_20);
      goto LAB_41b17214;
    }
    QIODevice::readAll();
    puVar1 = local_28;
    local_28 = puStack_24;
    puStack_24 = puVar1;
    FUN_41adc2cc(&puStack_24);
    QFile::~QFile((QFile *)aQStack_20);
  }
  uVar3 = FUN_41b13978();
  FUN_41ad9c3a(aQStack_20,uVar3);
  uVar3 = FUN_41b139e0();
  uVar3 = FUN_41b16be0(uVar3,&local_28,param_1);
  FUN_41b138c0(aQStack_20);
LAB_41b17214:
  FUN_41adc2cc(&local_28);
  return uVar3;
}
