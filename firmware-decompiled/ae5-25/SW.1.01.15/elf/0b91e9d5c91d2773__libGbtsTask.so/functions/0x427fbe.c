// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00427fbe
// 地址：0x427fbe
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00427fbe(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;

  if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
    uVar2 = 8;
  }
  else {
    uVar2 = 0x18;
  }
  *(undefined2 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23ffc8) = uVar2;
  *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23ffec) = param_2;
  iVar1 = FUN_003f7c74();
  if (iVar1 != 1) {
    param_2 = 0x80;
  }
  *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23fffc) = param_2;
  DAT_8fac0013 = 0x34;
  DAT_8fac000f = 0x34;
  DAT_8fac0014 = 7;
  return;
}
