// 功能：实现 atStart：初始化、分配或创建对象并建立所需关联；调用 QTextCursor::atStart，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：atStart
// 地址：0x41b3d082
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::atStart() const */

bool __thiscall QTextCursor::atStart(QTextCursor *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    return false;
  }
  return *(int *)(iVar1 + 0xc) == 0;
}
