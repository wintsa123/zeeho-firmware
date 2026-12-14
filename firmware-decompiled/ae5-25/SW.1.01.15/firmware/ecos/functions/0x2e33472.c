// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e30ed6、FUN_ram_02e30e4c、FUN_ram_02e301aa、FUN_ram_02e323d6、FUN_ram_02e332ac，操作全局量 LAB_ram_02e3350c、LAB_ram_02e3358a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e33472
// 地址：0x2e33472
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e33472(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;
  byte local_19;

  iVar2 = FUN_ram_02e30ed6();
  iVar3 = FUN_ram_02e30e4c();
  if (*(int *)(unaff_gp + -0x1edfc) == 2) {
    iVar4 = 0x32;
  }
  else {
    iVar4 = 0x3c;
  }
  uVar5 = iVar2 * iVar3 * iVar4 * (uint)*(byte *)(unaff_gp + -0x1edf8);
  if (*(int *)(unaff_gp + -0x1edfc) == 1) {
    uVar5 = uVar5 - uVar5 / 1000;
  }
  cVar1 = *(char *)(unaff_gp + -0x1ed7c);
  if (cVar1 == '\x02') {
    if (*(char *)(unaff_gp + -0x1ee04) != '\x06') {
      return 1;
    }
    FUN_ram_02e301aa(&local_19);
    if (local_19 != 3) {
      return 1;
    }
    _DAT_ram_9c000208 = 0x20002;
    iVar2 = FUN_ram_02e323d6(uVar5);
    if (iVar2 == 0) {
      return 1;
    }
    FUN_ram_02e332ac();
    FUN_ram_02e326e4(iVar2,iVar2);
    _DAT_ram_9c00021c = 0x400000;
    _DAT_ram_9c000a00 = _DAT_ram_9c000a00 & 0xfffffffe;
    return 0;
  }
  if (cVar1 == '\x03') {
    if (*(char *)(unaff_gp + -0x1ee04) != '\x06') {
      return 1;
    }
    FUN_ram_02e301aa(&local_19);
    if (local_19 != 3) {
      return 1;
    }
    _DAT_ram_9c000208 = 0x20000;
    iVar2 = FUN_ram_02e33156(uVar5);
    if (iVar2 == 0) {
      return 1;
    }
    FUN_ram_02e332ac();
    FUN_ram_02e326e4(iVar2,iVar2);
    _DAT_ram_9c000234 = 0x200000;
    return 0;
  }
  if (cVar1 == '\x01') {
    _DAT_ram_9c000208 = 0x20000;
    iVar2 = FUN_ram_02e33156(uVar5);
    if ((iVar2 != 0) && (*(char *)(unaff_gp + -0x1ee04) == '\x06')) {
      FUN_ram_02e301aa(&local_19);
      iVar3 = FUN_ram_02e323d6((((uint)(iVar2 * 6) / 5) * 3) / (local_19 + 1));
      goto LAB_ram_02e3350c;
    }
    _DAT_ram_9c000234 = 0x200000;
  }
  else {
    _DAT_ram_9c000208 = 0x20002;
    iVar2 = FUN_ram_02e323d6(uVar5);
    if ((iVar2 != 0) && (*(char *)(unaff_gp + -0x1ee04) == '\x06')) {
      FUN_ram_02e301aa(&local_19);
      iVar3 = FUN_ram_02e33156((((uint)(iVar2 * 6) / 5) * 3) / (local_19 + 1));
LAB_ram_02e3350c:
      if (iVar3 == 0) {
        return 1;
      }
      FUN_ram_02e332ac();
      goto LAB_ram_02e3358a;
    }
    _DAT_ram_9c000a00 = _DAT_ram_9c000a00 & 0xfffffffe;
    _DAT_ram_9c00021c = 0x400000;
  }
  if (iVar2 == 0) {
    return 1;
  }
  iVar3 = 1;
LAB_ram_02e3358a:
  FUN_ram_02e326e4(iVar2,iVar3);
  return 0;
}
