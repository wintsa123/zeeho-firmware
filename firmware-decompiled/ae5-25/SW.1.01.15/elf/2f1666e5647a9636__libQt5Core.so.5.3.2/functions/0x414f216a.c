// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_414f216a
// 地址：0x414f216a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f216a(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x1c);
  if (param_2 == 1) {
    uVar1 = uVar1 & 0xffffffbf | 0x80;
  }
  else if (param_2 == 0) {
    uVar1 = uVar1 & 0xffffff7f | 0x40;
  }
  else {
    uVar1 = uVar1 & 0xffffff3f;
  }
  *(uint *)(param_1 + 0x1c) = uVar1;
  return;
}
