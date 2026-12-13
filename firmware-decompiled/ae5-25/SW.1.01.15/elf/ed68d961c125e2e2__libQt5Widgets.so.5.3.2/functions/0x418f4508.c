// 功能：QSplitter：创建 Handle。
// 名称：createHandle
// 地址：0x418f4508
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::createHandle() */

QSplitterHandle * __thiscall QSplitter::createHandle(QSplitter *this)

{
  QSplitterHandle *pQVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  pQVar1 = operator_new(0x18);
  QSplitterHandle::QSplitterHandle(pQVar1,*(undefined4 *)(iVar2 + 0x130),this);
  return pQVar1;
}
