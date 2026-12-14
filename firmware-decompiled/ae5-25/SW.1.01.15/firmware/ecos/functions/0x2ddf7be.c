// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddd818、FUN_ram_02ddcf98、FUN_ram_02ddd87c、FUN_ram_02dddc7c，操作全局量 LAB_ram_02ddf968、LAB_ram_02ddf95c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ddf7be
// 地址：0x2ddf7be
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02ddf7be(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,
                     uint param_6,int param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_a1;
  code *pcVar5;
  int extraout_a1_00;
  int extraout_a1_01;
  int extraout_a1_02;
  uint uVar6;
  uint uVar7;
  int unaff_gp;
  uint local_3c;
  int local_34;

  *(int *)(unaff_gp + -0x1def8) = param_7;
  iVar3 = param_1;
  if (param_3 == 0) {
    uVar6 = 0;
  }
  else {
    if ((param_6 == 0) && (param_5 < param_2)) {
      local_3c = param_5;
    }
    else {
      local_3c = param_2;
    }
    (**(code **)(param_7 + 4))(param_8,*(code **)(param_7 + 4),0,0,0);
    if (extraout_a1 < 0) {
      return 0;
    }
    uVar1 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                      (param_8,param_1,local_3c,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
    if ((int)uVar1 < 1) {
      return 0;
    }
    uVar7 = 0;
    iVar4 = 0;
    while( true ) {
      uVar6 = iVar4 * 5;
      iVar2 = FUN_ram_02ddd818(iVar3,uVar1,&local_34);
      if ((iVar2 != 0) || ((uVar7 == 0 && (uVar6 != 0)))) break;
      uVar6 = uVar6 + 5;
      if ((int)uVar1 <= local_34 + 9) break;
      iVar3 = FUN_ram_02ddcf98(local_34 + 6 + iVar3);
      uVar7 = uVar7 + iVar3;
      pcVar5 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
      (*pcVar5)(param_8,pcVar5,uVar7 & 0xfffffe00,0,0);
      if (extraout_a1_00 < 0) {
        return 0;
      }
      iVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                        (param_8,param_1,local_3c,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
      if (iVar2 < 1) {
        return 0;
      }
      iVar3 = param_1 + (uVar7 & 0x1ff);
      uVar1 = iVar2 - (uVar7 & 0x1ff);
      iVar4 = iVar4 + 1;
    }
    if (iVar4 == 0) {
      pcVar5 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
      (*pcVar5)(param_8,pcVar5,(param_5 >> 10 | param_6 << 0x16) << 9,
                (param_6 >> 10) << 9 | (param_5 >> 10) << 0x17);
      if (extraout_a1_01 < 0) {
        return 0;
      }
      iVar4 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                        (param_8,param_1,local_3c,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
      if (iVar4 < 1) {
        return 0;
      }
      uVar1 = param_5 >> 1 & 0x1ff;
      iVar3 = param_1 + uVar1;
      uVar1 = iVar4 - uVar1;
    }
    if (uVar1 != 0) {
      param_2 = uVar1;
    }
  }
  iVar4 = FUN_ram_02ddd87c(0,iVar3,param_2,0);
  if (iVar4 == 1) {
    uVar6 = uVar6 + 10;
  }
  uVar1 = param_2;
  while( true ) {
    iVar4 = FUN_ram_02dddc7c(0,iVar3,param_2,0,param_3);
    if ((iVar4 == 0) &&
       (iVar3 = FUN_ram_02dddc7c(0,iVar3 + (param_2 >> 1),param_2 >> 1,0,param_3), iVar3 == 0)) {
      if (param_3 == 0) {
        uVar6 = uVar6 + 0x14;
      }
      else {
        uVar6 = uVar6 + 0x32;
      }
    }
    iVar3 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                      (param_8,param_1,param_2,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
    if (iVar3 < 1) {
      if (param_3 != 0) goto LAB_ram_02ddf968;
      goto LAB_ram_02ddf95c;
    }
    uVar1 = uVar1 + iVar3;
    if (0x32 < uVar6) {
      if (param_3 == 0) goto LAB_ram_02ddf994;
      goto LAB_ram_02ddf968;
    }
    if (0x20000 < uVar1) break;
    iVar3 = param_1;
  }
  if (param_3 != 0) {
LAB_ram_02ddf968:
    pcVar5 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
    (*pcVar5)(param_8,pcVar5,0,0,0);
    if ((extraout_a1_02 < 0) ||
       (iVar3 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                          (param_8,param_1,param_2,(code *)**(undefined4 **)(unaff_gp + -0x1def8)),
       iVar3 < 1)) {
      return 0;
    }
LAB_ram_02ddf95c:
    if (0x32 < uVar6) {
LAB_ram_02ddf994:
      uVar6 = 0x32;
    }
  }
  return uVar6;
}
