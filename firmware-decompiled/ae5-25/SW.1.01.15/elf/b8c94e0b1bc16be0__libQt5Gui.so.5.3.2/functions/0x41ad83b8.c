// 功能：功能未能确认；函数体调用了 FUN_41ad9c3a、FUN_41ad82a4。
// 名称：peekWindowSystemEvent
// 地址：0x41ad83b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterfacePrivate::peekWindowSystemEvent(QWindowSystemInterfacePrivate::EventType) */

int __thiscall
QWindowSystemInterfacePrivate::peekWindowSystemEvent
          (QWindowSystemInterfacePrivate *this,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_14;

  uStack_14 = param_2;
  FUN_41ad9c3a(&uStack_14,0x41bfa76c,0x3160,&__DT_PLTGOT,this);
  piVar2 = (int *)((int)windowSystemEventQueue + *(int *)((int)windowSystemEventQueue + 8) * 4 +
                  0x10);
  for (iVar1 = 0;
      iVar1 < *(int *)((int)windowSystemEventQueue + 0xc) -
              *(int *)((int)windowSystemEventQueue + 8); iVar1 = iVar1 + 1) {
    iVar3 = *piVar2;
    if (this == *(QWindowSystemInterfacePrivate **)(iVar3 + 4)) goto LAB_41ad83f2;
    piVar2 = piVar2 + 1;
  }
  iVar3 = 0;
LAB_41ad83f2:
  FUN_41ad82a4(&uStack_14);
  return iVar3;
}
