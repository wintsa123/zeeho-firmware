// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04836、FUN_ram_02e05f0a、FUN_ram_02e05e78、FUN_ram_02e06020，操作全局量 LAB_ram_02e062cc、LAB_ram_02e06292，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e06244
// 地址：0x2e06244
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e06244(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  undefined8 uVar10;

  iVar6 = *(int *)(param_1 + 0x104);
  pcVar8 = *(char **)(param_1 + 0x118);
  if (iVar6 == 3) {
    return 0;
  }
  if (*pcVar8 == '\0') {
    if ((pcVar8[1] == '\0') && (pcVar8[2] == '\t')) goto LAB_ram_02e062cc;
    uVar10 = FUN_ram_02e04836(pcVar8 + 1);
    FUN_ram_02e05f0a(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar10);
    uVar7 = 9;
    *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + -9;
    goto LAB_ram_02e06292;
  }
  switch(*pcVar8) {
  case '\x01':
    *(int *)(param_1 + 0x104) = iVar6 + -2;
    uVar7 = 2;
    goto LAB_ram_02e06292;
  case '\x02':
  case '\x04':
  case '\f':
    *(int *)(param_1 + 0x104) = iVar6 + -1;
    FUN_ram_02e05e78(param_1,1);
    FUN_ram_02e06020(param_1);
    break;
  case '\x03':
    *(int *)(param_1 + 0x104) = iVar6 + -1;
    FUN_ram_02e05e78(param_1,1);
    do {
      if ((*(int *)(param_1 + 0x104) < 1) || (iVar6 = FUN_ram_02e06020(param_1), iVar6 == -1))
      break;
      iVar6 = FUN_ram_02e06244(param_1);
    } while (iVar6 != -1);
    break;
  case '\x05':
  case '\x06':
    *(int *)(param_1 + 0x104) = iVar6 + -1;
    uVar7 = 1;
    goto LAB_ram_02e06292;
  case '\a':
    *(int *)(param_1 + 0x104) = iVar6 + -3;
    uVar7 = 3;
    goto LAB_ram_02e06292;
  case '\b':
    bVar1 = pcVar8[2];
    bVar2 = pcVar8[1];
    bVar3 = pcVar8[4];
    bVar4 = pcVar8[3];
    *(int *)(param_1 + 0x104) = iVar6 + -5;
    FUN_ram_02e05e78(param_1,5);
    uVar5 = 0;
    while (((uVar5 != ((uint)bVar1 << 0x10 | (uint)bVar2 << 0x18 | (uint)bVar3 | (uint)bVar4 << 8)
            && (FUN_ram_02e06020(param_1), 0 < *(int *)(param_1 + 0x104))) &&
           (FUN_ram_02e06244(param_1), 0 < *(int *)(param_1 + 0x104)))) {
      uVar5 = uVar5 + 1;
    }
    break;
  default:
    goto switchD_ram_02e0632c_caseD_9;
  case '\n':
    bVar1 = pcVar8[2];
    bVar2 = pcVar8[1];
    bVar3 = pcVar8[4];
    bVar4 = pcVar8[3];
    *(int *)(param_1 + 0x104) = iVar6 + -5;
    FUN_ram_02e05e78(param_1,5);
    iVar6 = 0;
    while ((iVar6 < (int)((uint)bVar1 << 0x10 | (uint)bVar2 << 0x18 | (uint)bVar3 | (uint)bVar4 << 8
                         ) && (FUN_ram_02e06244(param_1), 0 < *(int *)(param_1 + 0x104)))) {
      iVar6 = iVar6 + 1;
    }
    break;
  case '\v':
    uVar10 = FUN_ram_02e04836(pcVar8 + 1);
    FUN_ram_02e05f0a(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar10);
    uVar7 = 0xb;
    *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + -0xb;
LAB_ram_02e06292:
    FUN_ram_02e05e78(param_1,uVar7);
  }
  pcVar8 = *(char **)(param_1 + 0x118);
  if (((*pcVar8 == '\0') && (pcVar8[1] == '\0')) && (pcVar8[2] == '\t')) {
LAB_ram_02e062cc:
    FUN_ram_02e05e78(param_1,3);
    *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + -3;
    return 0xffffffff;
  }
switchD_ram_02e0632c_caseD_9:
  if (*(char *)(param_1 + 0x291) == '\0') {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x104);
  uVar9 = *(uint *)(param_1 + 0x248);
  *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar6;
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) - iVar6;
  *(char **)(param_1 + 0x118) = pcVar8 + iVar6;
  uVar5 = iVar6 + uVar9;
  *(uint *)(param_1 + 0x248) = uVar5;
  *(uint *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + (iVar6 >> 0x1f) + (uint)(uVar5 < uVar9);
  *(undefined4 *)(param_1 + 0x104) = 0;
  return 0;
}
