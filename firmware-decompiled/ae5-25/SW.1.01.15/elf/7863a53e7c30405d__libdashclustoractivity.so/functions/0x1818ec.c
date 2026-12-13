// 功能：MusicThread：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1818ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::qt_metacast(char const*) */

MusicThread * __thiscall MusicThread::qt_metacast(MusicThread *this,char *param_1)

{
  MusicThread *pMVar1;
  int iVar2;

  pMVar1 = (MusicThread *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"MusicThread");
    if (iVar2 != 0) {
      pMVar1 = (MusicThread *)QThread::qt_metacast((char *)this);
      return pMVar1;
    }
    pMVar1 = this;
  }
  return pMVar1;
}
