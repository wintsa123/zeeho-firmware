// 功能：功能未能确认；可见对 QObject::objectName、QString::startsWith 的调用。
// 名称：FUN_418a9d0c
// 地址：0x418a9d0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418a9d0c(void)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  undefined4 uStack_14;

  QObject::objectName();
  FUN_418a7724(&local_18,&DAT_419a13df);
  uVar1 = QString::startsWith(auStack_1c,local_18,uStack_14,1);
  FUN_4186e0ca(auStack_1c);
  return uVar1;
}
