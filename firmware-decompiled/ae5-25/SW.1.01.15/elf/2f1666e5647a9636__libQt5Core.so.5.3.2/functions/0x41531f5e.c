// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41531ee2、FUN_41530860、FUN_41531776、FUN_4152f22a、FUN_4152f1e0，操作全局量 LAB_41531ff6，根据条件分支处理，返回处理结果。
// 名称：FUN_41531f5e
// 地址：0x41531f5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41531f5e(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined4 extraout_r1_00;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;

  iVar6 = *param_2;
  if (iVar6 < 0) {
    return 0;
  }
  uVar7 = *param_1;
  if (iVar6 == 2) {
    if (param_4 != 0) {
      FUN_41531ee2();
    }
    FUN_41530860(uVar7,0x1b,1,0,1,0,0x200,param_2[2]);
    uVar3 = extraout_r1;
    if (param_2[1] != 0) {
      uVar3 = 2;
    }
    iVar6 = param_2[3] - param_2[2];
    if (param_2[1] == 0) {
      uVar3 = 3;
    }
LAB_41531ff6:
    uVar3 = FUN_41531776(uVar7,uVar3,1,0,0x200,iVar6);
    FUN_4152f22a(uVar7,param_3,uVar3);
  }
  else {
    if (iVar6 == 4) {
      uVar5 = param_2[2];
      uVar4 = param_2[4];
      if ((uVar5 + 1 == param_2[3]) && (uVar4 + 1 == param_2[5])) {
        uVar3 = param_3;
        if (param_4 != 0) {
          FUN_41531ee2();
        }
        if (param_2[1] == 0) {
          uVar3 = FUN_41531776(uVar7,0,1,0,0x200,param_2[2],uVar3,param_4);
          uVar1 = FUN_41531776(uVar7,1,1,0,0x200,param_2[4]);
          FUN_4152f22a(uVar7,param_3,uVar1);
          uVar7 = FUN_4152f1e0(uVar7);
          FUN_4152e6c0(uVar3,uVar7);
          return 1;
        }
        uVar3 = FUN_41531776(uVar7,0,1,0,0x200,param_2[2],uVar3,param_4);
        FUN_4152f22a(uVar7,param_3,uVar3);
        iVar6 = param_2[4];
        uVar3 = 0;
        goto LAB_41531ff6;
      }
      if (param_2[3] - uVar5 != param_2[5] - uVar4) {
        return 0;
      }
      uVar2 = uVar4 - uVar5;
      if ((uVar5 | uVar2) != uVar4) {
        return 0;
      }
      if ((uVar2 - 1 & uVar2) != 0) {
        return 0;
      }
      if (param_4 != 0) {
        FUN_41531ee2(param_1);
      }
      FUN_41530860(uVar7,0x1f,1,0,1,0,0x200,param_2[4] - param_2[2]);
      param_4 = param_2[4];
      uVar1 = 0x200;
      FUN_41530860(uVar7,0x1b,1,0,1,0,0x200,param_4);
      uVar3 = extraout_r1_00;
      if (param_2[1] != 0) {
        uVar3 = 2;
      }
      iVar6 = param_2[5] - param_2[4];
      if (param_2[1] == 0) {
        uVar3 = 3;
      }
    }
    else {
      if (iVar6 != 1) {
        return 0;
      }
      uVar1 = param_3;
      if (param_4 != 0) {
        FUN_41531ee2();
      }
      iVar6 = param_2[2];
      if (param_2[1] == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 3;
      }
    }
    uVar3 = FUN_41531776(uVar7,uVar3,1,0,0x200,iVar6,uVar1,param_4);
    FUN_4152f22a(uVar7,param_3,uVar3);
  }
  return 1;
}
