// 功能：执行静态对象初始化，调用 __aeabi_atexit 登记退出清理。
// 名称：_INIT_68
// 地址：0xb2840
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_68(void)

{
  QString *pQVar1;
  int iVar2;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];

  FUN_00175980(auStack_88,"Chinese");
  FUN_00175980(auStack_80,"English");
  FUN_00175980(auStack_78,&DAT_001a7d65,"Romana");
  FUN_00175980(auStack_70,"Estonian");
  FUN_00175980(auStack_68,&DAT_001a7d80,"Latviesu");
  FUN_00175980(auStack_60,"Finnish");
  FUN_00175980(auStack_58,&DAT_001a7d9a,"Cestina");
  FUN_00175980(auStack_50,"Slovakia");
  FUN_00175980(auStack_48,&DAT_001a7db7,"Portugues");
  FUN_00175980(auStack_40,&DAT_001a7dc9,"Turkce");
  FUN_00175980(auStack_38,&DAT_001a7ddb,"Francais");
  FUN_00175980(auStack_30,"Deutsch");
  FUN_00175980(auStack_28,&DAT_001a7df5,"Pyccknn");
  FUN_00175980(auStack_20,&DAT_001a7e14,"Espanol");
  FUN_00175980(auStack_18,"Italiano");
  QMap<QString,QString>::QMap(&DAT_02137028,auStack_88,0xf);
  iVar2 = 0xf;
  pQVar1 = (QString *)(auStack_18 + 8);
  do {
    QString::~QString(pQVar1 + -4);
    QString::~QString(pQVar1 + -8);
    iVar2 = iVar2 + -1;
    pQVar1 = pQVar1 + -8;
  } while (iVar2 != 0);
  __aeabi_atexit(&DAT_02137028,QMap<QString,QString>::~QMap,&DAT_02135d08);
  return;
}
