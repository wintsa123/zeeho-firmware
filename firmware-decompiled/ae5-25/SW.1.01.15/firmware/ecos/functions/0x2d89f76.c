// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d89eca，操作全局量 LAB_ram_02d89fd2，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d89f76
// 地址：0x2d89f76
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89f76(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;

  iVar8 = param_1[3];
  iVar2 = param_1[1];
  iVar5 = *(int *)(iVar8 + 0x174);
  iVar4 = param_1[2];
  iVar3 = *(short *)(iVar5 + 0x10) - iVar2;
  for (; iVar7 = iVar3 + iVar2, iVar7 < 3; iVar2 = iVar2 + 1) {
    if (iVar4 <= iVar2) goto LAB_ram_02d89fd2;
    *(undefined1 *)(iVar7 + iVar5 + 0x38) = *(undefined1 *)(*param_1 + iVar2);
  }
  *(undefined1 *)(iVar5 + 0x94) = *(undefined1 *)(iVar5 + 0x38);
  uVar6 = (uint)CONCAT11(*(undefined1 *)(iVar5 + 0x39),*(undefined1 *)(iVar5 + 0x3a));
  if (*(int *)(unaff_gp + 0x20860) == 2) {
    while (iVar7 < 6) {
      if (iVar4 <= iVar2) {
LAB_ram_02d89fd2:
        *(short *)(iVar5 + 0x10) = (short)iVar7;
        return 0;
      }
      iVar7 = iVar7 + 1;
      puVar1 = (undefined1 *)(*param_1 + iVar2);
      iVar2 = iVar2 + 1;
      *(undefined1 *)(iVar5 + iVar7 + 0x37) = *puVar1;
    }
    iVar3 = uVar6 - 4;
    if (iVar3 < 0x800) {
      iVar3 = iVar3 * (uint)(-1 < iVar3);
    }
    else {
      iVar3 = 0;
    }
    FUN_ram_02d89eca(param_1,iVar5 + 0x3c);
  }
  else {
    iVar3 = uVar6 - 1;
  }
  *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) - iVar7;
  param_1[1] = iVar2;
  if (iVar3 == -1) {
    iVar3 = 0;
  }
  *(short *)(iVar5 + 0x96) = (short)iVar3;
  *(code **)(iVar8 + 8) = FUN_ram_02d88b7a;
  if (*(char *)(iVar5 + 0x78) != '\0') {
    *(undefined1 *)(iVar5 + 0x78) = 0;
    *(code **)(iVar8 + 8) = FUN_ram_02d884d6;
  }
  return 1;
}
