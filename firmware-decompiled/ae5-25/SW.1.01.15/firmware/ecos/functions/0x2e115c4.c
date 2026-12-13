// 功能：功能未能确认；可见将 0x2000 写入 param_1 偏移 0x37a0 处的操作。
// 名称：FUN_ram_02e115c4
// 地址：0x2e115c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e115c4(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  *(undefined4 *)(param_1 + 0x37a0) = 0x2000;
  uVar1 = *(uint *)(param_1 + 0x3790);
  iVar2 = *(int *)(param_1 + 0x3794);
  uVar3 = *(uint *)(param_1 + 0x3788) - uVar1;
  if ((*(int *)(param_1 + 0x378c) - iVar2 == (uint)(*(uint *)(param_1 + 0x3788) < uVar3)) &&
     (uVar3 < 0x2000)) {
    *(uint *)(param_1 + 0x37a0) = uVar3;
    *(uint *)(param_1 + 0x3790) = uVar1 + uVar3;
    *(uint *)(param_1 + 0x3794) = iVar2 + (uint)(uVar1 + uVar3 < uVar3);
  }
  else {
    *(uint *)(param_1 + 0x3790) = uVar1 + 0x2000;
    *(uint *)(param_1 + 0x3794) = (uint)(uVar1 + 0x2000 < uVar1) + iVar2;
  }
  *(uint *)(param_1 + 0x3790) = *(uint *)(param_1 + 0x3790) & 0xfffffe00;
  *param_2 = *(undefined4 *)(param_1 + 0x37a0);
  return 0;
}
