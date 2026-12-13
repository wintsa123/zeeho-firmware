// 功能：构造 QAbstractFileEngine 对象。
// 名称：QAbstractFileEngine
// 地址：0x4154e654
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::QAbstractFileEngine(QAbstractFileEnginePrivate&) */

void __thiscall
QAbstractFileEngine::QAbstractFileEngine
          (QAbstractFileEngine *this,QAbstractFileEnginePrivate *param_1)

{
  *(undefined ***)this = &PTR__QAbstractFileEngine_41786dc0;
  *(QAbstractFileEnginePrivate **)(this + 4) = param_1;
  *(QAbstractFileEngine **)(param_1 + 0xc) = this;
  return;
}
