// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e260fa、FUN_ram_02d88072、FUN_ram_02e26042、FUN_ram_02e6869e、Audio，使用字符串 "Audio(0x%llx) under sync STC(0x%llx), resume …"，并访问全局量 LAB_ram_02da3642，根据条件分支处理。
// 名称：FUN_ram_02da35a0
// 地址：0x2da35a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da35a0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_gp;
  undefined8 uVar9;
  undefined8 uVar10;

  uVar9 = FUN_ram_02e260fa();
  iVar3 = *(int *)(unaff_gp + -0x19e8);
  if (iVar3 == 0) {
    return;
  }
  uVar6 = *(uint *)(iVar3 + 0x390);
  iVar4 = *(int *)(iVar3 + 0x394);
  uVar7 = *(uint *)(iVar3 + 0x348);
  iVar5 = *(int *)(iVar3 + 0x34c);
  if ((*(char *)(iVar3 + 0x40d) != '\0') && ((uVar6 != 0xffffffff || (iVar4 != -1)))) {
    if (*(char *)(iVar3 + 0x40d) == '\x01') {
      if (*(char *)(unaff_gp + -0x1e370) != '\x02') {
        iVar1 = FUN_ram_02d88072();
        if (iVar1 == 0) {
          FUN_ram_02e26042(uVar6,iVar4);
          *(undefined1 *)(unaff_gp + -0x1e321) = 3;
          *(undefined1 *)(iVar3 + 0x40d) = 0;
          *(undefined1 *)(iVar3 + 0x40c) = 2;
          *(undefined1 *)(unaff_gp + -0x1e370) = 2;
        }
        iVar4 = FUN_ram_02d88072();
        if (iVar4 == 3) {
          *(undefined1 *)(unaff_gp + -0x1e370) = 0;
        }
        goto LAB_ram_02da3642;
      }
      *(undefined1 *)(iVar3 + 0x40d) = 2;
    }
    else if (*(char *)(unaff_gp + -0x1e370) != '\x02') goto LAB_ram_02da3642;
    uVar10 = FUN_ram_02e260fa();
    uVar8 = (uint)(uVar6 < uVar6 - (uint)uVar10);
    uVar2 = iVar4 - (int)((ulonglong)uVar10 >> 0x20);
    if (((int)(uVar2 - uVar8) < 1) && ((uVar2 != uVar8 || (uVar6 == (uint)uVar10)))) {
      *(undefined1 *)(iVar3 + 0x40d) = 0;
      *(undefined1 *)(iVar3 + 0x40c) = 2;
    }
  }
LAB_ram_02da3642:
  if ((((*(char *)(unaff_gp + -0x1e370) == '\x02') && (iVar3 = *(int *)(iVar3 + 0x1d0), iVar3 != 0))
      && (*(char *)(unaff_gp + -0x1e321) != '\0')) &&
     (*(int *)(iVar3 + 0x124) != *(int *)(iVar3 + 0x120))) {
    iVar3 = *(int *)(iVar3 + 0x118) + *(int *)(iVar3 + 0x124) * 0x18;
    uVar6 = *(uint *)(iVar3 + 8);
    iVar3 = *(int *)(iVar3 + 0xc);
    if (((*(uint *)(unaff_gp + -0x1dffc) >> 7 & 1) != 0) && ((uVar7 != uVar6 || (iVar5 != iVar3))))
    {
      uVar7 = uVar6 - (int)uVar9;
      if ((1 - ((iVar3 - (int)((ulonglong)uVar9 >> 0x20)) - (uint)(uVar6 < uVar7)) ==
           (uint)(uVar7 - 1 < uVar7)) && (uVar7 - 1 < 53999)) {
        if (*(int *)(unaff_gp + -0x1defc) == 0x635) {
          FUN_ram_02e6869e("Audio(0x%llx) under sync STC(0x%llx), resume ASYNC -- \n");
        }
        FUN_ram_02da30e2(0);
      }
    }
  }
  return;
}
