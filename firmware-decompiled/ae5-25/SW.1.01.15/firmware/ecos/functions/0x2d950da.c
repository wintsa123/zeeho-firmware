// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e4671e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d950da
// 地址：0x2d950da
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d950da(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;
  undefined1 auStack_104 [68];
  undefined1 auStack_c0 [80];
  undefined1 auStack_70 [80];

  iVar7 = *(int *)(param_1 + 0x1d0);
  iVar6 = unaff_gp + 0x1815c;
  uVar4 = (uint)*(byte *)(iVar7 + 0x2d2cf);
  if (uVar4 == 0) {
    uVar1 = 0x14;
    iVar2 = iVar6;
  }
  else {
    iVar2 = iVar6 + uVar4 * 0x50;
    uVar1 = 0x13;
  }
  FUN_ram_02e4671e(4,uVar1,auStack_c0,iVar2,0);
  iVar5 = uVar4 * 0x50;
  iVar2 = 0;
  iVar3 = *(int *)(iVar6 + iVar5);
  do {
    ((int *)(iVar6 + iVar5))[iVar2] = iVar2 + iVar3;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x14);
  iVar6 = unaff_gp + 0x182cc;
  if (uVar4 == 0) {
    uVar1 = 0x14;
    iVar2 = iVar6;
  }
  else {
    iVar2 = iVar6 + uVar4 * 0x50;
    uVar1 = 0x13;
  }
  FUN_ram_02e4671e(5,uVar1,auStack_70,iVar2,0);
  iVar3 = *(int *)(iVar6 + uVar4 * 0x50);
  iVar2 = 0;
  do {
    *(int *)(iVar6 + iVar5 + iVar2 * 4) = iVar2 + iVar3;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x14);
  iVar6 = uVar4 * 4;
  FUN_ram_02e4671e(9,1,unaff_gp + 0x1840c + iVar6,unaff_gp + 0x18a0c + iVar6,1);
  FUN_ram_02e4671e(10,1,unaff_gp + 0x1846c + iVar6,unaff_gp + 0x18a1c + iVar6,1);
  FUN_ram_02e4671e(7,1,unaff_gp + 0x1829c + uVar4 * 0xc,uVar4 * 0xc + unaff_gp + 0x1842c,1);
  FUN_ram_02e4671e(8,1,iVar7 + 0x2d270,iVar7 + 0x2d274,1);
  iVar6 = unaff_gp + 0x186fc;
  if (uVar4 == 0) {
    uVar1 = 0x11;
    iVar7 = iVar6;
  }
  else {
    iVar7 = iVar6 + uVar4 * 0x50;
    uVar1 = 0x10;
  }
  FUN_ram_02e4671e(6,uVar1,auStack_104,iVar7,0);
  iVar2 = *(int *)(iVar6 + uVar4 * 0x50);
  iVar7 = 0;
  do {
    *(int *)(iVar5 + iVar6 + iVar7 * 4) = iVar7 + iVar2;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x11);
  return;
}
