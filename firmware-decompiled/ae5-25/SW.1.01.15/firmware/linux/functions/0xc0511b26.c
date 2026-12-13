// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x18 处的操作。
// 名称：jent_stuck
// 地址：0xc0511b26
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_stuck(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(param_1 + 0x18) - param_3;
  iVar4 = (*(int *)(param_1 + 0x1c) - param_4) - (uint)(*(uint *)(param_1 + 0x18) < param_3);
  uVar1 = *(uint *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x18) = param_3;
  *(int *)(param_1 + 0x1c) = param_4;
  *(uint *)(param_1 + 0x20) = uVar3;
  *(int *)(param_1 + 0x24) = iVar4;
  if (((param_4 == 0 && param_3 == 0) || (iVar4 == 0 && uVar3 == 0)) ||
     (iVar4 - iVar2 == (uint)(uVar3 < uVar1) && uVar3 == uVar1)) {
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 1;
  }
  return;
}
