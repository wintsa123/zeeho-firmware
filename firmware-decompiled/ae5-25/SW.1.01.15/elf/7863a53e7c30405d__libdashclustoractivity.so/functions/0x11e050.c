// 功能：连接成立时直接返回，断连时重置音乐线程中的多个字符串字段。
// 名称：SetConnectState
// 地址：0x11e050
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::SetConnectState(bool) */

void __thiscall MusicThread::SetConnectState(MusicThread *this,bool param_1)

{
  if (param_1) {
    return;
  }
  QString::operator=((QString *)(this + 0xc),&DAT_0019bdfc);
  QString::operator=((QString *)(this + 8),&DAT_0019bdfc);
  QString::operator=((QString *)(this + 0x14),"--:--");
  QString::operator=((QString *)(this + 0x18),"--:--");
  return;
}
