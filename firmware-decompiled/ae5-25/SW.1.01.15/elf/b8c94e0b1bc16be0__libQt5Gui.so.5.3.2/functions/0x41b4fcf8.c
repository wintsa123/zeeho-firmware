// 功能：功能未能确认；可见函数指针操作。
// 名称：supportsCharacter
// 地址：0x41b4fcf8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::supportsCharacter(unsigned int) const */

undefined4 QRawFont::supportsCharacter(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (((int *)**(int **)param_1 != (int *)0x0) &&
     (iVar1 = (**(code **)(*(int *)**(int **)param_1 + 0x28))(), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
