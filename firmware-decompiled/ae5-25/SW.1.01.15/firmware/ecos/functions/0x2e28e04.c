// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e6869e，使用字符串 "PANEL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e28e04
// 地址：0x2e28e04
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e28e04(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  iVar6 = *(int *)(unaff_gp + 0x7bc);
  uVar4 = 0;
  iVar5 = iVar6 + 0x60;
  do {
    bVar1 = *(byte *)(iVar6 + 4);
    if ((iVar5 == 0) || (iVar2 = FUN_ram_02e6c11e(iVar5,"PANEL",5), iVar2 != 0)) {
      if (bVar1 >> 3 == uVar4) {
        uVar3 = 0x2a;
      }
      else {
        uVar3 = 0x20;
      }
      FUN_ram_02e6869e("%cPart:%2d, panelname:\n",uVar3,uVar4);
    }
    else {
      if (bVar1 >> 3 == uVar4) {
        uVar3 = 0x2a;
      }
      else {
        uVar3 = 0x20;
      }
      FUN_ram_02e6869e("%cPart:%2d, panelname:%s\n",uVar3,uVar4,iVar5);
    }
    iVar5 = iVar5 + 0x5e4;
    uVar4 = uVar4 + 1;
  } while (iVar5 != iVar6 + 0xb118);
  return;
}
