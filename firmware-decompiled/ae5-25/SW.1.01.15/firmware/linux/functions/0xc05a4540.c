// 功能：功能未能确认；可见对 __memzero、sr_do_ioctl 的调用。
// 名称：sr_tray_move
// 地址：0xc05a4540
// 组件：Linux
// 反编译器：Ghidra 12.2

void sr_tray_move(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_3c [4];
  undefined1 uStack_38;
  undefined1 uStack_20;
  undefined4 uStack_18;

  uVar1 = *(undefined4 *)(param_1 + 0x10);
  __memzero(auStack_3c,0x2c);
  if (param_2 == 0) {
    uStack_38 = 3;
  }
  else {
    uStack_38 = 2;
  }
  auStack_3c[0] = 0x1b;
  uStack_20 = 3;
  uStack_18 = 3000;
  sr_do_ioctl(uVar1,auStack_3c);
  return;
}
