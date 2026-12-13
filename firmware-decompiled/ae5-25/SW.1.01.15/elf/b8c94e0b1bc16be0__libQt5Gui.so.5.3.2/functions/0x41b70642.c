// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：FUN_41b70642
// 地址：0x41b70642
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b70642(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (param_1 & 0xff000000) + (param_2 & 0xff000000);
  uVar2 = (param_2 & 0xff0000) + (param_1 & 0xff0000);
  if ((uVar1 < 0xff000000) <= CARRY4(param_1 & 0xff000000,param_2 & 0xff000000)) {
    uVar1 = 0xff000000;
  }
  if (uVar2 < 0xff0001) {
    uVar1 = uVar1 | uVar2;
  }
  else {
    uVar1 = uVar1 | 0xff0000;
  }
  uVar3 = (param_2 & 0xff00) + (param_1 & 0xff00);
  uVar2 = (param_1 & 0xff) + (param_2 & 0xff);
  if (uVar3 < 0xff01) {
    uVar1 = uVar1 | uVar3;
  }
  else {
    uVar1 = uVar1 | 0xff00;
  }
  if (uVar2 < 0x100) {
    uVar2 = uVar2 | uVar1;
  }
  else {
    uVar2 = uVar1 | 0xff;
  }
  return uVar2;
}
