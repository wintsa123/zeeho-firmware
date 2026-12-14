// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] No Region info in this window!"，并访问全局量 LAB_ram_02e389be，根据条件分支处理。
// 名称：FUN_ram_02e38938
// 地址：0x2e38938
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e38938(uint param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int unaff_gp;

  if (2 < param_1) {
    return 4;
  }
  piVar6 = (int *)(unaff_gp + 0x818 + param_1 * 0x14);
  iVar7 = *piVar6;
  if (iVar7 == 0) {
    pcVar2 = "[Disp][%s:%d] No Region info in this window!";
    uVar5 = 0x194;
  }
  else {
    if (param_2 == piVar6[2]) {
      piVar6[2] = 0;
    }
    if (iVar7 == param_2) {
      iVar7 = *(int *)(param_2 + 0xac);
      *(int *)(unaff_gp + 0x818 + param_1 * 0x14) = iVar7;
      if (iVar7 != 0) {
        *(uint *)(iVar7 + 0x9c) = *(uint *)(iVar7 + 0x9c) | 0x40;
      }
LAB_ram_02e389be:
      FUN_ram_02d10b6c(*(undefined4 *)(param_2 + 0xa8),0,0x80);
      return 0;
    }
    iVar1 = *(int *)(iVar7 + 0xac);
    while (iVar3 = iVar1, iVar3 != 0) {
      if (iVar3 == param_2) {
        *(undefined4 *)(iVar7 + 0xac) = *(undefined4 *)(param_2 + 0xac);
        uVar4 = *(uint *)(param_2 + 0xa8);
        *(uint *)(*(int *)(iVar7 + 0xa8) + 0x18) =
             ((uVar4 & 0xff0000) << 8 | (uVar4 & 0xff000000) >> 8) >> 0x10 |
             ((uVar4 & 0xff) << 8 | (uVar4 & 0xff00) >> 8) << 0x10;
        goto LAB_ram_02e389be;
      }
      iVar7 = iVar3;
      iVar1 = *(int *)(iVar3 + 0xac);
    }
    pcVar2 = "[Disp][%s:%d] This Region not exist in this window!";
    uVar5 = 0x1b7;
  }
  FUN_ram_02e6869e(pcVar2,"_OSD_DelOldRegionFromList",uVar5);
  return 2;
}
