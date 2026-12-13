// 功能：功能未能确认；通过 *in_r0 + 200 处的函数指针间接调用。
// 名称：ensureFallbackFamiliesQueried
// 地址：0x41b53ff8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMultiQPA::ensureFallbackFamiliesQueried() */

void QFontEngineMultiQPA::ensureFallbackFamiliesQueried(void)

{
  int *in_r0;
  int *piVar1;
  int iVar2;
  undefined1 auStack_14 [4];

  if ((char)in_r0[0x25] == '\0') {
    piVar1 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
    iVar2 = *(int *)(in_r0[0x22] + *(int *)(in_r0[0x22] + 0xc));
    (**(code **)(*piVar1 + 0x1c))
              (auStack_14,piVar1,iVar2 + 0xc,*(byte *)(iVar2 + 0x24) & 3,5,in_r0[0x24]);
    (**(code **)(*in_r0 + 200))();
    FUN_41ada9e8(auStack_14);
  }
  return;
}
