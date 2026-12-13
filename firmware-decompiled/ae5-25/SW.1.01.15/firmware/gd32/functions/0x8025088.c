// 功能：功能未能确认；涉及持久化配置，日志含“id%d:%X”；引用 0x20005588；另有计算 16 位校验值。
// 名称：FUN_08025088
// 地址：0x8025088
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08025088(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_40 [6];
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24 [2];

  iVar1 = FUN_08024f78(local_24);
  if (iVar1 != 0) {
    iVar1 = 0;
    puVar3 = auStack_40;
    puVar4 = (undefined4 *)&DAT_20005588;
    do {
      uVar2 = *puVar4;
      *puVar3 = uVar2;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x13ba,"id%d:%X",iVar1,uVar2);
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar1 != 3);
    local_28 = 0xa5a5;
    local_26 = FUN_08020034(auStack_40,0x1a);
    FUN_08024eb0(local_24[0],auStack_40,0x1c);
  }
  return;
}
