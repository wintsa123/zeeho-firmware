// 功能：实现 operator>：处理相关业务逻辑；调用 QTextCursor::TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>
// 地址：0x41b3d132
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::TEMPNAMEPLACEHOLDERVALUE(QTextCursor const&) const */

bool __thiscall QTextCursor::operator>(QTextCursor *this,QTextCursor *param_1)

{
  bool bVar1;

  bVar1 = false;
  if (*(int *)this != 0) {
    if (*(int *)param_1 != 0) {
      return *(int *)(*(int *)param_1 + 0xc) < *(int *)(*(int *)this + 0xc);
    }
    bVar1 = true;
  }
  return bVar1;
}
