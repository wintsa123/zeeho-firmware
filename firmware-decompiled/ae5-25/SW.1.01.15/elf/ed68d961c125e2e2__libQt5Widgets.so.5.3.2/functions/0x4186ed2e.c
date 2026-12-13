// 功能：构造 QApplicationPrivate 对象。
// 名称：QApplicationPrivate
// 地址：0x4186ed2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::QApplicationPrivate(int&, char**, int) */

QApplicationPrivate * __thiscall
QApplicationPrivate::QApplicationPrivate
          (QApplicationPrivate *this,int *param_1,char **param_2,int param_3)

{
  QGuiApplicationPrivate::QGuiApplicationPrivate
            ((QGuiApplicationPrivate *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__QApplicationPrivate_41a28474;
  *(undefined4 *)(this + 0x50) = 1;
  *(undefined4 **)(this + 0x8c) = &QListData::shared_null;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  if (self == (QApplicationPrivate *)0x0) {
    self = this;
  }
  return this;
}
