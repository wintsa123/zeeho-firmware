// 功能：功能未能确认；可见对 QPen::isCosmetic 的调用。
// 名称：FUN_41b7c988
// 地址：0x41b7c988
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b7c988(QPen *param_1,uint param_2)

{
  uint uVar1;

  uVar1 = QPen::isCosmetic(param_1);
  if ((uVar1 == 0) && ((int)((uint)*(byte *)(*(int *)param_1 + 0x24) << 0x1e) < 0)) {
    uVar1 = (param_2 & 0x3f) >> 5;
  }
  return uVar1;
}
