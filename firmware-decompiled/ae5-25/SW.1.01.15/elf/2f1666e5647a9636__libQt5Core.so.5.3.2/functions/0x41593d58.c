// 功能：析构 QFactoryLoader 对象。
// 名称：~QFactoryLoader
// 地址：0x41593d58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFactoryLoader::~QFactoryLoader() */

QFactoryLoader * __thiscall QFactoryLoader::~QFactoryLoader(QFactoryLoader *this)

{
  undefined4 uVar1;
  QFactoryLoader *pQStack_18;
  QFactoryLoader *local_14 [2];

  *(undefined ***)this = &PTR_metaObject_41788fe4;
  pQStack_18 = this;
  uVar1 = FUN_41593c46();
  FUN_414de02c(&pQStack_18,uVar1);
  uVar1 = FUN_41593b74();
  local_14[0] = this;
  FUN_41594ee4(uVar1,local_14);
  FUN_41593b60(&pQStack_18);
  QObject::~QObject((QObject *)this);
  return this;
}
