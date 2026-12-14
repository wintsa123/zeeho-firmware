// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QCursor、Qt::CursorShape、QCursor::shape，使用字符串 "QCursor(Qt::CursorShape("，并访问全局量 DAT_41bc6d0f，根据条件分支处理。
// 名称：operator<<
// 地址：0x41ae6f58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QCursor const&) */

int * operator<<(int *param_1,int *param_2,QCursor *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  QTextStream *this;
  int iVar2;
  int iVar3;

  iVar2 = *param_2;
  *(undefined1 *)(iVar2 + 0x14) = 0;
  puVar1 = (undefined4 *)FUN_41ad6b32(param_2,"QCursor(Qt::CursorShape(",0,iVar2,param_4);
  iVar2 = QCursor::shape(param_3);
  QTextStream::operator<<((QTextStream *)*puVar1,iVar2);
  if (((QTextStream *)*puVar1)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*puVar1,' ');
  }
  FUN_41ad6b32(puVar1,&DAT_41bc6d0f);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  return param_1;
}
