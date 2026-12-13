// 功能：功能未能确认；可见对 QObject::killTimer 的调用。
// 名称：stop
// 地址：0x4151440c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::stop() */

void __thiscall QTimeLine::stop(QTimeLine *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x74) != 0) {
    QObject::killTimer((QObject *)this,*(int *)(iVar1 + 0x74));
  }
  FUN_4151473a(iVar1,0);
  *(undefined4 *)(iVar1 + 0x74) = 0;
  return;
}
