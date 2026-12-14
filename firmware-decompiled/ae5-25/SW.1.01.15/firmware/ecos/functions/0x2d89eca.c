// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7ed62，操作全局量 LAB_ram_02d89f44、LAB_ram_02d89f6a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d89eca
// 地址：0x2d89eca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d89eca(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0xc);
  bVar1 = *param_2;
  uVar5 = (uint)bVar1;
  if (uVar5 == *(uint *)(*(int *)(iVar8 + 0x174) + 0x9c)) {
    return;
  }
  *(uint *)(*(int *)(iVar8 + 0x174) + 0x9c) = uVar5;
  bVar2 = bVar1 >> 6;
  uVar7 = (uint)bVar2;
  *(undefined1 *)(iVar8 + 0x18e) = 2;
  iVar6 = (uVar5 & 7) + 1;
  *(undefined1 *)(iVar8 + 399) = 0x50;
  *(char *)(iVar8 + 400) = (char)iVar6;
  *(undefined1 *)(iVar8 + 0x191) = 0;
  uVar5 = bVar1 >> 4 & 3;
  *(byte *)(iVar8 + 0x1a0) = bVar2;
  iVar6 = iVar6 * (uVar7 + 4) * (uVar5 + 1);
  *(char *)(iVar8 + 0x19a) = (char)iVar6;
  *(char *)(iVar8 + 0x1a1) = (char)uVar5;
  *(char *)(iVar8 + 0x19b) = (char)((uint)iVar6 >> 8);
  if (uVar7 == 1) {
    uVar3 = 0x14;
LAB_ram_02d89f44:
    *(undefined1 *)(iVar8 + 0x19c) = uVar3;
    *(undefined1 *)(iVar8 + 0x19d) = 0;
  }
  else {
    if (uVar7 == 2) {
      uVar3 = 0x18;
      goto LAB_ram_02d89f44;
    }
    if (uVar7 == 0) {
      *(undefined1 *)(iVar8 + 0x19c) = 0x10;
      *(byte *)(iVar8 + 0x19d) = bVar2;
    }
  }
  if ((bVar1 >> 4 & 3) == 0) {
    uVar4 = 48000;
  }
  else {
    if (uVar5 != 1) goto LAB_ram_02d89f6a;
    uVar4 = 96000;
  }
  *(undefined4 *)(iVar8 + 0x192) = uVar4;
LAB_ram_02d89f6a:
  FUN_ram_02d7ed62(*(undefined4 *)(param_1 + 0x20),iVar8 + 0x18e);
  return;
}
