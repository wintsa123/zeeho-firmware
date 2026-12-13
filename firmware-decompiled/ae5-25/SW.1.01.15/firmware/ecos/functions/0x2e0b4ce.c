// 功能：功能未能确认；可见将 0x8000 写入 param_1 偏移 0x140 处的操作。
// 名称：FUN_ram_02e0b4ce
// 地址：0x2e0b4ce
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0b4ce(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = *(uint *)(param_1 + 0x138);
  iVar2 = *(int *)(param_1 + 0x13c);
  uVar3 = *(uint *)(param_1 + 0x130) - uVar1;
  *(undefined4 *)(param_1 + 0x140) = 0x8000;
  if ((*(int *)(param_1 + 0x134) - iVar2 == (uint)(*(uint *)(param_1 + 0x130) < uVar3)) &&
     (uVar3 < 0x8000)) {
    *(uint *)(param_1 + 0x140) = uVar3;
    *(uint *)(param_1 + 0x138) = uVar1 + uVar3;
    *(uint *)(param_1 + 0x13c) = iVar2 + (uint)(uVar1 + uVar3 < uVar3);
  }
  else {
    *(uint *)(param_1 + 0x138) = uVar1 + 0x8000;
    *(uint *)(param_1 + 0x13c) = (uint)(uVar1 + 0x8000 < uVar1) + iVar2;
  }
  *(uint *)(param_1 + 0x138) = *(uint *)(param_1 + 0x138) & 0xfffffe00;
  *param_2 = *(undefined4 *)(param_1 + 0x140);
  return 0;
}
