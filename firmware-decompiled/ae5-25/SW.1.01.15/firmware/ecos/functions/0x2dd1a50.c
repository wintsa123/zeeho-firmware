// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcf792、FUN_ram_02dcff08、FUN_ram_02dcffa8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd1a50
// 地址：0x2dd1a50
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd1a50(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x2d400);
  puVar3 = (undefined4 *)(iVar4 + 0xa7b48);
  bVar1 = *(byte *)(iVar4 + 0xa7c39);
  for (iVar5 = 0; iVar5 < (int)(uint)bVar1; iVar5 = iVar5 + 1) {
    uVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    FUN_ram_02dcf792(uVar2);
  }
  do {
    iVar5 = FUN_ram_02dcff08(param_1);
  } while (iVar5 != 0);
  do {
    if (*(char *)(iVar4 + 0xa7c39) == '\0') break;
    iVar5 = FUN_ram_02dcffa8(param_1);
    if (iVar5 == -1) {
      *(undefined1 *)(iVar4 + 0xa7c39) = 0;
      break;
    }
  } while (iVar5 != 0);
  *(undefined4 *)(iVar4 + 0xa7c40) = 0x80000000;
  return;
}
