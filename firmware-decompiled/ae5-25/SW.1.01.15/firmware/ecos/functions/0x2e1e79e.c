// 功能：功能未能确认；可见将 0xffffffff 写入 iVar4 偏移 0x2c 处的操作。
// 名称：FUN_ram_02e1e79e
// 地址：0x2e1e79e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1e79e(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar4 = *(int *)(param_1 + 0xc);
  puVar5 = *(undefined4 **)(iVar4 + 0x1c4);
  iVar2 = FUN_ram_02d7f906(param_2);
  if (iVar2 == 0) {
    if ((*(short *)(puVar5 + 0x17) != -1) && (*(short *)(puVar5 + 0x17) != 0x1fff)) {
      FUN_ram_02e662d6(*puVar5);
    }
    uVar3 = FUN_ram_02e663e0(param_1,param_2);
    *(undefined4 *)(iVar4 + 0x2c) = 0xffffffff;
    return uVar3;
  }
  if (iVar2 != 1) {
    return 0;
  }
  sVar1 = *(short *)((int)puVar5 + *(char *)((int)puVar5 + 0x59) * 2 + 0x6c);
  if ((sVar1 != -1) && (sVar1 != 0x1fff)) {
    FUN_ram_02e662d6(*puVar5);
  }
  uVar3 = FUN_ram_02e663ec(param_1,param_2);
  *(undefined4 *)(iVar4 + 0x30) = 0xffffffff;
  return uVar3;
}
