// 功能：实现 core_utc2date：处理相关业务逻辑；调用 FUN_00038900、CARRY4、FUN_00038594、FUN_000385b0，使用字符串 "tion_resistance"，并访问全局量 LAB_000335c0，根据条件分支处理。
// 名称：core_utc2date
// 地址：0x334e8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_utc2date(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  uint uVar1;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;

  FUN_00038900(param_1,param_2,1000,0,param_4);
  uVar4 = param_3 * 0xe10;
  param_4[6] = extraout_r2;
  uVar7 = FUN_00038900(param_1,param_2,1000,0);
  iVar5 = (uint)uVar7 + uVar4;
  iVar6 = (int)((ulonglong)uVar7 >> 0x20) + ((int)uVar4 >> 0x1f) + (uint)CARRY4((uint)uVar7,uVar4);
  FUN_00038900(iVar5,iVar6,"tion_resistance",0);
  uVar4 = FUN_00038900(iVar5,iVar6,"tion_resistance",0);
  FUN_00038594(extraout_r2_00,0x3c);
  param_4[5] = extraout_r1;
  FUN_00038594(extraout_r2_00,0xe10);
  uVar1 = FUN_000385b0(extraout_r1_00,0x3c);
  param_4[4] = uVar1;
  uVar1 = FUN_000385b0(extraout_r2_00,0xe10);
  *param_4 = 0x7b2;
  param_4[3] = uVar1;
  do {
    uVar1 = *param_4;
    FUN_00038594(uVar1,400);
    if (extraout_r1_01 == 0) {
      if (uVar4 < 0x16e) break;
      iVar5 = 0x16e;
    }
    else {
      FUN_00038594(uVar1,100);
      if (extraout_r1_02 == 0) {
        if (uVar4 < 0x16d) break;
        iVar5 = 0x16d;
      }
      else {
        if ((uVar1 & 3) == 0) {
          uVar2 = 0x16e;
        }
        else {
          uVar2 = 0x16d;
        }
        if (uVar4 < uVar2) break;
        if ((uVar1 & 3) == 0) {
          iVar5 = 0x16e;
        }
        else {
          iVar5 = 0x16d;
        }
      }
    }
    uVar4 = uVar4 - iVar5;
    *param_4 = uVar1 + 1;
  } while( true );
  param_4[1] = 0;
  FUN_00038594(uVar1,100);
  do {
    uVar2 = param_4[1];
    uVar3 = uVar2 + 1;
    if (uVar2 == 1) {
      uVar2 = 1;
      if (extraout_r1_01 != 0) {
        if (extraout_r1_03 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (uint)((uVar1 & 3) == 0);
        }
      }
      if (uVar4 < uVar2 + 0x1c) {
LAB_000335c0:
        param_4[1] = uVar3;
        param_4[2] = uVar4 + 1;
        return 0;
      }
      if (extraout_r1_01 == 0) {
        uVar2 = 1;
      }
      else if (extraout_r1_03 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (uint)((uVar1 & 3) == 0);
      }
      uVar2 = uVar2 + 0x1c;
    }
    else {
      if (6 < uVar2) {
        uVar2 = uVar2 - 1;
      }
      uVar2 = 0x1f - (uVar2 & 1);
      if (uVar4 < uVar2) goto LAB_000335c0;
    }
    uVar4 = uVar4 - uVar2;
    param_4[1] = uVar3;
  } while( true );
}
