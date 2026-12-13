// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00424ac8
// 地址：0x424ac8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00424ac8(int *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)DAT_02b00018;
  _DAT_f1400010 = 0x2b00000;
  _DAT_04e0005d = &DAT_04e00001;
  _DAT_04e00061 = 0x108c0001;
  (*_DAT_00e80001)();
  if (DAT_05000015 == '\x03') {
    _DAT_00e80001 = (code *)((uint)_DAT_00e80001 | 0x4000000);
  }
  (*_DAT_531c0005)(*param_1 + 600,DAT_531c0006);
  *(undefined1 *)(*param_1 + 0x27d) = *(undefined1 *)((int)param_1 + 0x35);
  iVar2 = uVar1 * 0xe8;
  (*_DAT_299c0000)(*(undefined4 *)(_DAT_299c0000 + iVar2 + 4),
                   (char)*(undefined2 *)((uint)*(byte *)((int)param_1 + 0x35) * 2 + -0x2d71ffff));
  _DAT_299c0000[iVar2 + 0x44] = (code)0x0;
  *(undefined4 *)(_DAT_299c0000 + iVar2 + 4) = 0;
  FUN_00426730();
  (*_DAT_01a00001)(1);
  return 1;
}
