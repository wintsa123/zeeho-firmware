// 功能：功能未能确认；可见对 currentMSecsSinceEpoch、fromMSecsSinceEpoch 的调用。
// 名称：currentDateTime
// 地址：0x414f4b08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::currentDateTime() */

QDateTime * __thiscall QDateTime::currentDateTime(QDateTime *this)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar2 = currentMSecsSinceEpoch();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  fromMSecsSinceEpoch(this,uVar1,(int)uVar2,uVar1,0,0);
  return this;
}
