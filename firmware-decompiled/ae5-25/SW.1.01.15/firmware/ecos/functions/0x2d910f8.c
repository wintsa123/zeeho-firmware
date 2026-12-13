// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2d2b0 处的操作。
// 名称：FUN_ram_02d910f8
// 地址：0x2d910f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d910f8(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;

  if (param_3 == 0) {
    return 0;
  }
  uVar1 = (uint)(param_2 * 100) / param_3;
  *(int *)(param_1 + 0x2d2b0) = param_2;
  *(uint *)(param_1 + 0x2d2b4) = param_3;
  bVar2 = uVar1 % 100 != 0;
  *(bool *)(param_1 + 0x2d5e2) = bVar2;
  *(char *)(param_1 + 0x2d5e1) = bVar2 + (char)(uVar1 / 100);
  return 1;
}
