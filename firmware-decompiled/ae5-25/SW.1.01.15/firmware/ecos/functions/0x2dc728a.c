// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e38f94，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dc728a
// 地址：0x2dc728a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc728a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int unaff_gp;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(unaff_gp + -0xaac) == 0) {
    iVar1 = FUN_ram_02d1b476(0x400);
    *(int *)(unaff_gp + -0xaac) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    FUN_ram_02d10b6c(iVar1,0,0x400);
  }
  iVar4 = 0;
  iVar1 = *(int *)(unaff_gp + -0xaac);
  do {
    uVar2 = *(undefined4 *)(param_1 + iVar4 * 4);
    pcVar3 = (char *)(iVar1 + iVar4 * 0x40);
    cVar5 = '\0';
    do {
      pcVar3[2] = (char)((uint)uVar2 >> 8);
      pcVar3[1] = (char)((uint)uVar2 >> 0x10);
      pcVar3[3] = (char)uVar2;
      cVar7 = cVar5 + '\x01';
      cVar6 = '\0';
      if (cVar5 != '\0') {
        cVar6 = cVar7 * '\x10' + -1;
      }
      *pcVar3 = cVar6;
      pcVar3 = pcVar3 + 4;
      cVar5 = cVar7;
    } while (cVar7 != '\x10');
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  if (*(int *)(unaff_gp + -0xa98) != 0) {
    if (*(int *)(unaff_gp + -0xab4) != 0) {
      FUN_ram_02e38f94();
    }
    if (*(int *)(unaff_gp + -0xab8) != 0) {
      FUN_ram_02e38f94(*(int *)(unaff_gp + -0xab8),*(undefined4 *)(unaff_gp + -0xaac));
    }
  }
  return 0;
}
