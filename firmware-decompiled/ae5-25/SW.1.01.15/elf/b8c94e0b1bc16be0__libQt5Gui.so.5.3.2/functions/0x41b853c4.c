// 功能：功能未能确认；可见调用方 QRasterPaintEngine::fillPolygon。
// 名称：FUN_41b853c4
// 地址：0x41b853c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b853c4(int *param_1,int param_2)

{
  uint *puVar1;

  if ((int)(*(uint *)(*param_1 + 8) & 0x7fffffff) < param_2) {
    FUN_41b22b20(param_1,*(undefined4 *)(*param_1 + 4),param_2,0);
  }
  puVar1 = (uint *)*param_1;
  if (*puVar1 < 2) {
    *(byte *)((int)puVar1 + 0xb) = *(byte *)((int)puVar1 + 0xb) | 0x80;
  }
  return;
}
