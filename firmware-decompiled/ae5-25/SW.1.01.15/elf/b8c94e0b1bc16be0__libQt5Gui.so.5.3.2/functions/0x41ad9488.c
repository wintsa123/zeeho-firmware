// 功能：QWindowSystemInterfacePrivate：读取 NonUserInputWindowSystemEvent。
// 名称：getNonUserInputWindowSystemEvent
// 地址：0x41ad9488
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterfacePrivate::getNonUserInputWindowSystemEvent() */

undefined4 QWindowSystemInterfacePrivate::getNonUserInputWindowSystemEvent(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_14 [8];

  FUN_41ad9c3a(auStack_14,0x41bfa76c);
  iVar2 = 0;
  piVar3 = (int *)((int)windowSystemEventQueue + *(int *)((int)windowSystemEventQueue + 8) * 4 +
                  0x10);
  do {
    if (*(int *)((int)windowSystemEventQueue + 0xc) - *(int *)((int)windowSystemEventQueue + 8) <=
        iVar2) {
      uVar1 = 0;
LAB_41ad94c2:
      FUN_41ad82a4(auStack_14);
      return uVar1;
    }
    if (-1 < *(int *)(*piVar3 + 4) << 0x17) {
      uVar1 = FUN_41ada514(&windowSystemEventQueue);
      goto LAB_41ad94c2;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while( true );
}
