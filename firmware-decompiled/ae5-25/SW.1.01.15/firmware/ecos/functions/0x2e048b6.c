// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x124 处的操作。
// 名称：FUN_ram_02e048b6
// 地址：0x2e048b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e048b6(int param_1,uint *param_2)

{
  code *pcVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x248) = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x24c) = uVar2;
  *param_2 = *(uint *)(param_1 + 0x18) & 0xfffffe00;
  param_2[1] = uVar2;
  if (*(char *)(param_1 + 0x182) == '\0') {
    pcVar1 = FUN_ram_02e055d0;
  }
  else {
    pcVar1 = FUN_ram_02e04c84;
  }
  *(code **)(param_1 + 0x138) = pcVar1;
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  return 0;
}
