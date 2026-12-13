// 功能：构造 TextElement 对象。
// 名称：TextElement
// 地址：0x111ad2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TextElement::TextElement(TextElement const&) */

TextElement * __thiscall TextElement::TextElement(TextElement *this,TextElement *param_1)

{
  RefCount *pRVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(this + 8) = uVar3;
  *(undefined4 *)(this + 0xc) = uVar4;
  pRVar1 = *(RefCount **)(param_1 + 0x10);
  *(RefCount **)(this + 0x10) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  *(RefCount **)(this + 0x1c) = pRVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  QtPrivate::RefCount::ref(pRVar1);
  return this;
}
