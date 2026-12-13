// 功能：构造 TextElement 对象。
// 名称：TextElement
// 地址：0x111830
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TextElement::TextElement(QRect const&, QString const&, int, QFlags<Qt::AlignmentFlag>, QString
   const&) */

TextElement * __thiscall
TextElement::TextElement
          (TextElement *this,undefined4 *param_1,undefined4 *param_2,undefined4 param_3,
          undefined4 param_5,undefined4 *param_6)

{
  RefCount *pRVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(this + 8) = uVar3;
  *(undefined4 *)(this + 0xc) = uVar4;
  pRVar1 = (RefCount *)*param_2;
  *(RefCount **)(this + 0x10) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  *(undefined4 *)(this + 0x14) = param_3;
  *(undefined4 *)(this + 0x18) = param_5;
  pRVar1 = (RefCount *)*param_6;
  *(RefCount **)(this + 0x1c) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  return this;
}
