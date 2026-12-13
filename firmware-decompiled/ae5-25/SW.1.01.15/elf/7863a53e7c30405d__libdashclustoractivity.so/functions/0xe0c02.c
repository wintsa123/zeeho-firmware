// 功能：按字符索引检查字符串边界，在有效范围读取对应的 UTF-16 代码单元。
// 名称：operator.cast.to.QChar
// 地址：0xe0c02
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QCharRef::operator QChar() const */

undefined2 __thiscall QCharRef::operator_cast_to_QChar(QCharRef *this)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = **(int **)this;
  if (*(int *)(this + 4) < *(int *)(iVar2 + 4)) {
    uVar1 = *(undefined2 *)(iVar2 + *(int *)(this + 4) * 2 + *(int *)(iVar2 + 0xc));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
