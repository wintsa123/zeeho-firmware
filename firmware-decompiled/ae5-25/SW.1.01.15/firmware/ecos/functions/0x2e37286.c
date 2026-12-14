// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e382fe、FUN_ram_02e6869e、FUN_ram_02e36660、FUN_ram_02e408a0，使用字符串 "[Disp][%s:%d] OutDisp %d, fps %d, %dx%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e37286
// 地址：0x2e37286
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e37286(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_gp;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_64 [7];
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;

  iVar3 = param_1[2];
  iVar7 = unaff_gp + 0x20134;
  if (*param_1 == 0) {
    iVar5 = *(int *)(unaff_gp + 0x7f8);
    *param_1 = iVar5;
    if (iVar3 == *(int *)(iVar7 + (iVar5 + 0x2e) * 4)) {
      return 0;
    }
    if (iVar3 == 1) {
      FUN_ram_02d10b6c(local_64,0,0x10);
      local_64[2] = 1;
    }
    else {
      FUN_ram_02d10b6c(local_64,0,0x10);
    }
    local_64[1] = 8;
    local_64[0] = iVar5;
    FUN_ram_02e382fe(local_64);
    return 0;
  }
  iVar5 = *(int *)(unaff_gp + -0x1ed4c);
  *param_1 = iVar5;
  if (iVar3 == *(int *)(iVar7 + (iVar5 + 0x2e) * 4)) {
    return 0;
  }
  if ((param_1[3] == 0) && (*(short *)((int)param_1 + 6) != 0x2d0)) {
    uVar6 = 1;
    local_80 = 0;
  }
  else {
    local_80 = 1;
    uVar6 = 2;
  }
  uVar2 = 1;
  *(undefined4 *)(unaff_gp + 0x204f4) = 1;
  *(undefined4 *)(unaff_gp + 0x2050c) = 0;
  *(undefined4 *)(unaff_gp + 0x20510) = uVar6;
  *(undefined4 *)(unaff_gp + 0x20514) = uVar6;
  iVar3 = unaff_gp + 0x20134;
  *(undefined4 *)(unaff_gp + 0x20518) = 0;
  *(undefined4 *)(unaff_gp + 0x2051c) = *(undefined4 *)(unaff_gp + 0x7f8);
  *(undefined4 *)(unaff_gp + 0x20520) = 6;
  *(undefined1 *)(unaff_gp + 0x20524) = 1;
  *(undefined2 *)(unaff_gp + 0x20526) = 4;
  *(undefined4 *)(unaff_gp + 0x20534) = 0;
  FUN_ram_02e6869e("[Disp][%s:%d] OutDisp %d, fps %d, %dx%d\n","SwitchOutMode_ISR",0x21b,*param_1,
                   param_1[2],(short)param_1[1],*(undefined2 *)((int)param_1 + 6));
  if (*(short *)((int)param_1 + 6) == 0x1e0) {
    if (*(int *)(unaff_gp + 0x2015c) == 0) {
      *(undefined4 *)(unaff_gp + 0x204f4) = 1;
      iVar1 = *(int *)(unaff_gp + 0x7f8) + 0x28;
      *(uint *)(unaff_gp + 0x204f8) = (uint)*(ushort *)(iVar3 + iVar1 * 4);
      *(uint *)(unaff_gp + 0x204fc) = (uint)*(ushort *)(iVar3 + iVar1 * 4 + 2);
      *(undefined4 *)(unaff_gp + 0x20500) = 0x2d0;
      *(undefined4 *)(unaff_gp + 0x20504) = 0x1e0;
      *(undefined1 *)(unaff_gp + 0x20524) = 1;
      *(undefined2 *)(unaff_gp + 0x20528) = 0x2d0;
      *(undefined2 *)(unaff_gp + 0x2052a) = 0x1e0;
      uVar2 = 0;
    }
    else {
      *(undefined4 *)(unaff_gp + 0x204f4) = 0;
      *(undefined1 *)(unaff_gp + 0x20524) = 0;
      uVar2 = 0;
    }
  }
  else {
    if (*(short *)((int)param_1 + 6) != 0x240) {
      FUN_ram_02e6869e("[Disp][%s:%d] CVBS can\'t support User Mode.\n","SwitchOutMode_ISR",0x2a4);
      return 1;
    }
    if (*(int *)(unaff_gp + 0x2015c) == 0) {
      *(undefined4 *)(unaff_gp + 0x204f4) = 1;
      iVar1 = *(int *)(unaff_gp + 0x7f8) + 0x28;
      *(uint *)(unaff_gp + 0x204f8) = (uint)*(ushort *)(iVar3 + iVar1 * 4);
      *(uint *)(unaff_gp + 0x204fc) = (uint)*(ushort *)(iVar3 + iVar1 * 4 + 2);
      *(undefined4 *)(unaff_gp + 0x20500) = 0x2d0;
      *(undefined4 *)(unaff_gp + 0x20504) = 0x240;
      *(undefined1 *)(unaff_gp + 0x20524) = 1;
      *(undefined2 *)(unaff_gp + 0x20528) = 0x2d0;
      *(undefined2 *)(unaff_gp + 0x2052a) = 0x240;
      iVar3 = FUN_ram_02e36660(1);
      if (iVar3 == 1) {
        FUN_ram_02e408a0();
        uVar2 = 1;
      }
    }
    else {
      *(undefined4 *)(unaff_gp + 0x204f4) = 0;
      *(undefined1 *)(unaff_gp + 0x20524) = 0;
    }
  }
  local_74 = *param_1;
  local_6c = param_1[2];
  local_70 = uVar2;
  iVar3 = FUN_ram_02e382fe(&local_74);
  if (iVar3 == 0) {
    iVar1 = 0;
    iVar4 = 0;
    do {
      FUN_ram_02e38c06(iVar4,&local_88);
      FUN_ram_02e3875c(iVar4 + 3,&local_84);
      if ((local_88 != 0) && (local_84 == iVar5)) {
        local_64[0] = iVar4;
        FUN_ram_02e39eba(local_64);
        local_48 = (uint)*(ushort *)(param_1 + 1);
        local_44 = (uint)*(ushort *)((int)param_1 + 6);
        local_40 = iVar3;
        local_3c = iVar3;
        local_38 = local_48;
        local_34 = local_44;
        iVar1 = FUN_ram_02e39f30(local_64[0],local_64 + 1,&local_48);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 3);
    if (iVar1 == 0) {
      FUN_ram_02e40780(uVar2,uVar6);
      FUN_ram_02e409cc(local_80,uStack_7c,uStack_78);
      iVar3 = *param_1;
      *(short *)(iVar7 + (iVar3 + 0x28) * 4) = (short)param_1[1];
      *(undefined2 *)(iVar7 + (iVar3 + 0x28) * 4 + 2) = *(undefined2 *)((int)param_1 + 6);
      if (*(int *)(unaff_gp + 0x2015c) == 0) {
        FUN_ram_02e41096(unaff_gp + 0x20524);
        FUN_ram_02e40f1a(unaff_gp + 0x204f4);
        FUN_ram_02e408a0(1);
      }
      return 0;
    }
    FUN_ram_02e6869e("[Disp][%s:%d] DRV_GSCL_SET failed, ret = %d\n","SwitchOutMode_ISR",0x283,iVar1
                    );
  }
  else {
    FUN_ram_02e6869e("[Disp][%s:%d] DRV_TGEN_Set (%d) failed, ret = %d\n","SwitchOutMode_ISR",0x265,
                     *param_1);
  }
  return 1;
}
