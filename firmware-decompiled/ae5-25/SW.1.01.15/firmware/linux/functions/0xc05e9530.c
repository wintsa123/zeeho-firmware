// 功能：把 64 位 Unix 时间戳转换为 RTC 时间结构：使用 div_s64_rem 计算经过的天数与秒数，再换算为年、月、日、时、分、秒、星期和年内天数。
// 名称：rtc_time64_to_tm
// 地址：0xc05e9530
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_time64_to_tm(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_1c;

  iVar2 = div_s64_rem(param_1,param_2,0x15180,&uStack_1c);
  uVar8 = iVar2 / 0x16d + 0x7b1;
  uVar5 = iVar2 / 0x16d + 0x7b2;
  param_3[6] = (iVar2 + 4) % 7;
  iVar2 = (((iVar2 + 0xafaa7 + uVar8 / 100) - (uVar8 >> 2)) - uVar8 / 400) + uVar5 * -0x16d;
  if (iVar2 < 0) {
    uVar7 = uVar8 & 3;
    uVar6 = uVar8 % 100;
    if ((uVar7 == 0) && (uVar6 != 0)) {
      uVar5 = 1;
    }
    else {
      uVar5 = (uint)(uVar8 % 400 == 0);
    }
    iVar2 = iVar2 + 0x16d + uVar5;
  }
  else {
    uVar7 = uVar5 & 3;
    uVar6 = uVar5 % 100;
    uVar8 = uVar5;
  }
  uVar4 = 0x1f;
  pbVar3 = &DAT_c06f32ec;
  uVar5 = 0;
  param_3[5] = uVar8 - 0x76c;
  param_3[7] = iVar2 + 1;
  do {
    if (((uVar7 == 0) && (uVar6 != 0)) || (uVar8 % 400 == 0)) {
      if (uVar5 == 1) {
        uVar4 = uVar4 + 1;
      }
      iVar1 = iVar2 - uVar4;
      if ((int)(iVar2 - uVar4) < 0) {
LAB_c05e9614:
        param_3[3] = iVar2 + 1;
        param_3[8] = 0;
        param_3[4] = uVar5;
        param_3[2] = uStack_1c / 0xe10;
        param_3[1] = (uStack_1c % 0xe10) / 0x3c;
        *param_3 = (uStack_1c % 0xe10) % 0x3c;
        return;
      }
    }
    else {
      iVar1 = iVar2 - uVar4;
      if ((int)(iVar2 - uVar4) < 0) goto LAB_c05e9614;
    }
    iVar2 = iVar1;
    uVar5 = uVar5 + 1;
    if (uVar5 == 0xb) goto LAB_c05e9614;
    pbVar3 = pbVar3 + 1;
    uVar4 = (uint)*pbVar3;
  } while( true );
}
