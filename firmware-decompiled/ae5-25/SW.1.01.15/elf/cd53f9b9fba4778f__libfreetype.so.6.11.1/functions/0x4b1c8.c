// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// 名称：FUN_0004b1c8
// 地址：0x4b1c8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004b1c8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  iVar1 = FUN_0004b034();
  if (iVar1 == 0) {
    puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x3c) + 0x20);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *(undefined4 *)(param_1 + 0x50) = *puVar5;
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    *(undefined4 *)(param_1 + 0x5c) = uVar4;
    *(undefined4 *)(param_1 + 0x60) = puVar5[4];
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x34);
    *(int *)(param_1 + 0x4c) = param_1;
  }
  return iVar1;
}
