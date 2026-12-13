// 功能：功能未能确认；可见调用方 QFontEngineQPA::extractHeaderField。
// 名称：FUN_41b549e6
// 地址：0x41b549e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_41b549e6(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;

  puVar3 = (undefined1 *)*param_1;
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  *param_1 = puVar3 + 2;
  return CONCAT11(uVar1,uVar2);
}
