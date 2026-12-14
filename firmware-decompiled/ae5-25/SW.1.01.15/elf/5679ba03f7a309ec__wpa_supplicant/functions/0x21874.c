// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_00021528，操作全局量 DAT_00149fcc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021874
// 地址：0x21874
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00021874(undefined4 param_1)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  puVar7 = &DAT_00149fcc;
  iVar3 = 0;
  puVar6 = &DAT_00149fcc;
  do {
    pcVar1 = (char *)(puVar6 + 1);
    iVar3 = iVar3 + 1;
    puVar6 = puVar6 + 4;
  } while (*pcVar1 != '\0');
  iVar4 = FUN_000252ba(iVar3 * 4);
  iVar3 = 0;
  if (iVar4 != 0) {
    for (; bVar2 = *(byte *)(puVar7 + 1), bVar2 != 0; puVar7 = puVar7 + 4) {
      iVar5 = FUN_00021528(param_1,0,puVar7);
      if (iVar5 != 0) {
        *(uint *)(iVar4 + iVar3 * 4) = (uint)bVar2;
        iVar3 = iVar3 + 1;
      }
    }
  }
  return iVar4;
}
