// 功能：功能未能确认；可见对 QBlittablePlatformPixmap::blittable 的调用。
// 名称：FUN_0001b152
// 地址：0x1b152
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b152(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_1 != 0) {
    iVar1 = QBlittablePlatformPixmap::blittable();
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}
