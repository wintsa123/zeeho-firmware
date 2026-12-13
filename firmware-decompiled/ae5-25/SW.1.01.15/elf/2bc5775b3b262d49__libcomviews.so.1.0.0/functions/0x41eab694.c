// 功能：析构 QrScene 对象。
// 名称：~QrScene
// 地址：0x41eab694
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrScene::~QrScene() */

QrScene * __thiscall QrScene::~QrScene(QrScene *this)

{
  ~QrScene(this);
  operator_delete(this,100);
  return this;
}
