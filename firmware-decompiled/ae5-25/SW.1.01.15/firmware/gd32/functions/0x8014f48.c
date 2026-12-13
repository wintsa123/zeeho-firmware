// 功能：功能未能确认；可见返回值 0；调用 0x80395f4。
// 名称：FUN_08014f48
// 地址：0x8014f48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014f48(undefined1 *param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_080395f4();
  *param_1 = (char)((ushort)uVar1 >> 8);
  param_1[1] = (char)uVar1;
  return 0;
}
