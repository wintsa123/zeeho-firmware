// 功能：QWindowSystemInterfacePrivate：移除 WindowSystemEvent。
// 名称：removeWindowSystemEvent
// 地址：0x41ad94e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterfacePrivate::removeWindowSystemEvent(QWindowSystemInterfacePrivate::WindowSystemEvent*)
    */

void QWindowSystemInterfacePrivate::removeWindowSystemEvent(WindowSystemEvent *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  WindowSystemEvent *pWStack_14;

  pWStack_14 = param_1;
  FUN_41ad9c3a(&pWStack_14,0x41bfa76c,0x3160,&windowSystemEventQueue,&windowSystemEventQueue);
  iVar2 = 0;
  puVar3 = (undefined4 *)
           ((int)windowSystemEventQueue + *(int *)((int)windowSystemEventQueue + 8) * 4 + 0x10);
  do {
    if (*(int *)((int)windowSystemEventQueue + 0xc) - *(int *)((int)windowSystemEventQueue + 8) <=
        iVar2) {
LAB_41ada570:
      FUN_41ad82a4(&pWStack_14);
      return;
    }
    if ((WindowSystemEvent *)*puVar3 == param_1) {
      piVar1 = (int *)FUN_41ada514(&windowSystemEventQueue);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      goto LAB_41ada570;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while( true );
}
