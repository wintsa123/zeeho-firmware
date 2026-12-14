// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00027d9a、FUN_00032538、FUN_00033cfc、FUN_0003176c，使用字符串 "Request range: dest addr %02x:%02x:%02x:%02x:…"，并访问全局量 LAB_00031ecc，根据条件分支处理。
// 名称：FUN_00031d80
// 地址：0x31d80
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00031d80(int *param_1,undefined1 *param_2,undefined4 param_3,uint param_4,int param_5,
                uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int extraout_r2;
  int extraout_r2_00;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;

  uVar6 = (uint)(byte)param_2[5];
  uVar7 = (uint)(byte)param_2[4];
  uVar8 = (uint)(byte)param_2[3];
  uVar9 = (uint)(byte)param_2[2];
  uVar13 = param_3;
  uVar14 = param_4;
  uVar15 = param_6;
  FUN_000337a0(2,
               "Request range: dest addr %02x:%02x:%02x:%02x:%02x:%02x rand interval %u min AP %u n_responders %u"
               ,*param_2,param_2[1],uVar9,uVar8,uVar7,uVar6,param_3,param_4,param_6);
  uVar10 = extraout_r3;
  if ((param_4 == 0) || (uVar10 = param_6, param_6 < param_4)) {
    pcVar4 = "Request range: Wrong min AP count";
    iVar2 = extraout_r2;
  }
  else {
    iVar2 = FUN_00027d9a(param_1,param_2);
    uVar10 = extraout_r3_00;
    if ((iVar2 != 0) && (uVar10 = *(uint *)(iVar2 + 0x20), (int)(uVar10 << 0x1a) < 0)) {
      uVar10 = (uint)*(byte *)(iVar2 + 0x140);
      iVar2 = uVar10 << 0x1d;
      if (iVar2 < 0) {
        iVar11 = (uint)*(byte *)((int)param_1 + 0x903) << 0x1e;
        if (iVar11 < 0) {
          FUN_000337a0(2,"Request range: Range request is already in process; overriding",iVar2,
                       iVar11,uVar9,uVar8,uVar7,uVar6,uVar13,uVar14,uVar15);
          *(byte *)((int)param_1 + 0x903) = *(byte *)((int)param_1 + 0x903) & 0xfd;
          FUN_00032538(0x31749,param_1,0);
        }
        piVar3 = (int *)FUN_00033cfc(0x106);
        if (piVar3 == (int *)0x0) {
          return -1;
        }
        cVar5 = *(char *)((int)param_1 + 0x902) + '\x01';
        if (cVar5 == '\0') {
          cVar5 = '\x01';
        }
        *(char *)((int)param_1 + 0x902) = cVar5;
        FUN_0003176c(piVar3,5);
        FUN_0003176c(piVar3,0);
        FUN_0003176c(piVar3,*(undefined1 *)((int)param_1 + 0x902));
        FUN_00031796(piVar3,0);
        FUN_0003176c(piVar3,0x26);
        pcVar4 = (char *)FUN_00033de6(piVar3,1);
        FUN_0003176c(piVar3,1);
        FUN_0003176c(piVar3,0);
        FUN_0003176c(piVar3,0x10);
        FUN_00031796(piVar3,param_3);
        uVar10 = 0;
        FUN_0003176c(piVar3,param_4);
        do {
          puVar12 = (undefined1 *)(uVar10 * 6 + param_5);
          iVar2 = FUN_0003126c(param_1,puVar12,0);
          if (iVar2 == 0) {
            FUN_000337a0(3,"Missing neighbor report for %02x:%02x:%02x:%02x:%02x:%02x",*puVar12,
                         puVar12[1],puVar12[2],puVar12[3],puVar12[4],puVar12[5]);
LAB_00031ecc:
            FUN_00033dac(piVar3);
            return -1;
          }
          if ((uint)(*piVar3 - piVar3[1]) < *(int *)(*(int *)(iVar2 + 0x34) + 4) + 2U) {
            FUN_000337a0(5,"Too long range request");
            goto LAB_00031ecc;
          }
          FUN_0003176c(piVar3,0x34);
          uVar10 = uVar10 + 1;
          FUN_0003176c(piVar3,*(undefined1 *)(*(int *)(iVar2 + 0x34) + 4));
          FUN_0003177a(piVar3,*(undefined4 *)(iVar2 + 0x34));
          if (param_6 <= uVar10) {
            *pcVar4 = (char)piVar3[1] + -7;
            iVar2 = FUN_00023998(param_1,*(undefined4 *)(*param_1 + 0x474),0,param_2,piVar3[2],
                                 piVar3[1]);
            FUN_00033dac(piVar3);
            if (iVar2 == 0) {
              *(byte *)((int)param_1 + 0x903) = *(byte *)((int)param_1 + 0x903) | 2;
              FUN_0003247e(5,0,0x31749,param_1,0);
              return 0;
            }
            return iVar2;
          }
        } while( true );
      }
      pcVar4 = "Request range: Destination station does not support FTM range report in RRM";
      uVar1 = 5;
      goto LAB_00031dbe;
    }
    pcVar4 = "Request range: Destination address is not connected";
    iVar2 = extraout_r2_00;
  }
  uVar1 = 3;
LAB_00031dbe:
  FUN_000337a0(uVar1,pcVar4,iVar2,uVar10,uVar9,uVar8,uVar7,uVar6,uVar13,uVar14,uVar15);
  return -1;
}
