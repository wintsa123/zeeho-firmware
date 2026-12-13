// 功能：构造 ATETest 对象。
// 名称：ATETest
// 地址：0x5ec18
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* ATETest::ATETest() */

ATETest * __thiscall ATETest::ATETest(ATETest *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00097e90;
  local_24 = 1;
  uStack_20 = 0xc;
  local_1c = "ate.cpp";
  local_18 = "ATETest::ATETest()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT][ate]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ATETest creat!");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_28);
  return this;
}
