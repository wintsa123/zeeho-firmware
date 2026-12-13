// 功能：功能未能确认；可见对 __aeabi_uidivmod、QMetaObjectPrivate::signal 的调用。
// 名称：senderSignalIndex
// 地址：0x415aa2e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::senderSignalIndex() const */

undefined4 QObject::senderSignalIndex(void)

{
  int in_r0;
  QMetaObject *pQVar1;
  undefined4 uVar2;
  uint extraout_r1;
  int *piVar3;
  int iVar4;
  undefined1 auStack_1c [4];
  QMetaObjectPrivate aQStack_18 [8];

  iVar4 = *(int *)(in_r0 + 4);
  __aeabi_uidivmod();
  FUN_414de02c(auStack_1c,&DAT_4178dafc + (extraout_r1 & 0xfffffffc));
  if (*(int **)(iVar4 + 0x2c) != (int *)0x0) {
    for (piVar3 = *(int **)(iVar4 + 0x28); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[4]) {
      if ((undefined4 *)*piVar3 == (undefined4 *)**(int **)(iVar4 + 0x2c)) {
        pQVar1 = (QMetaObject *)(*(code *)**(undefined4 **)*piVar3)();
        QMetaObjectPrivate::signal(aQStack_18,pQVar1,*(int *)(*(int *)(iVar4 + 0x2c) + 4));
        uVar2 = QMetaMethod::methodIndex((QMetaMethod *)aQStack_18);
        goto LAB_415aa32e;
      }
    }
  }
  uVar2 = 0xffffffff;
LAB_415aa32e:
  FUN_415a9e9e(auStack_1c);
  return uVar2;
}
