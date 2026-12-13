// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001135aa
// 地址：0x1135aa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001135aa(int *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)DAT_00000538;
  _DAT_403ff150 = 0x2b0;
  _DAT_0000053c = &LAB_0001ac74;
  _DAT_00000540 = &LAB_0001ac74_2;
  FUN_000b0012();
  if (DAT_00000515 == '\x03') {
    _DAT_000000e8 = _DAT_000000e8 | 0x4000000;
  }
  (*(code *)0x17)(*param_1 + 600,0x60);
  *(undefined1 *)(*param_1 + 0x27d) = *(undefined1 *)((int)param_1 + 0x35);
  iVar2 = uVar1 * 0xe8;
  (*(code *)0x170010)(*(undefined4 *)(iVar2 + _DAT_00000188 + 4),
                      (char)*(undefined2 *)((uint)*(byte *)((int)param_1 + 0x35) * 2 + 0x100bd28e));
  *(undefined1 *)(iVar2 + _DAT_00000188 + 0x44) = 0;
  *(undefined4 *)(iVar2 + _DAT_00000188 + 4) = 0;
  FUN_00115212();
  FUN_000b0012(1);
  return 1;
}
