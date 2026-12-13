// 功能：功能未能确认；函数体调用了 FUN_41ae3aa2。
// 名称：modalWindow
// 地址：0x41adfd9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::modalWindow() */

undefined4 QGuiApplication::modalWindow(void)

{
  undefined4 uVar1;
  undefined4 *in_r1;
  undefined4 *local_c [2];

  if (*(int *)(*(int *)(QGuiApplicationPrivate::self + 0x60) + 0xc) ==
      *(int *)(*(int *)(QGuiApplicationPrivate::self + 0x60) + 8)) {
    uVar1 = 0;
  }
  else {
    local_c[0] = in_r1;
    FUN_41ae3aa2(local_c,QGuiApplicationPrivate::self + 0x60);
    uVar1 = *local_c[0];
  }
  return uVar1;
}
