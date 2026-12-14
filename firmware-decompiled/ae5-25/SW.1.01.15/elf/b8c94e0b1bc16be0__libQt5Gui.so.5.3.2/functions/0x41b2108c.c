// 功能：实现 rect：处理相关业务逻辑；调用 QTextInlineObject::rect、FUN_41b1dfc0、VectorSignedToFloat，返回处理结果。
// 名称：rect
// 地址：0x41b2108c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextInlineObject::rect() const */

undefined4 __thiscall QTextInlineObject::rect(QTextInlineObject *this)

{
  int iVar1;
  uint in_fpscr;

  iVar1 = FUN_41b1dfc0(*(undefined4 *)(*(int *)(this + 4) + 0x5c),*(undefined4 *)this);
  VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(*(int *)(iVar1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 8),(byte)(in_fpscr >> 0x16) & 3);
  return 0;
}
