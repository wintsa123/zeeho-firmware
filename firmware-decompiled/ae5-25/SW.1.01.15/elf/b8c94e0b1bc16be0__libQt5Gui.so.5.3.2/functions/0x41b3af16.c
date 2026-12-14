// 功能：实现 ensureLayouted：处理相关业务逻辑；调用 QTextDocumentLayout::ensureLayouted、VectorFloatToSignedFixed、FUN_41b3ae20，返回处理结果。
// 名称：ensureLayouted
// 地址：0x41b3af16
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::ensureLayouted(float) */

void __thiscall QTextDocumentLayout::ensureLayouted(QTextDocumentLayout *this,float param_1)

{
  undefined4 uVar1;

  uVar1 = VectorFloatToSignedFixed(param_1,0x20,6);
  FUN_41b3ae20(*(undefined4 *)(this + 4),uVar1);
  return;
}
