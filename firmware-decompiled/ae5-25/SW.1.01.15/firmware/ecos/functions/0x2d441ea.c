// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d4491e、FUN_ram_02d45f1a、FUN_ram_02d4604c、FUN_ram_02d447d4，使用字符串 "assertion failed: NLSF_mu_Q20 > 0"，并访问全局量 LAB_ram_02d44264，根据条件分支处理。
// 名称：FUN_ram_02d441ea
// 地址：0x2d441ea
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d441ea(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_s1;
  int iVar7;
  undefined1 auStack_80 [32];
  short local_60 [16];
  short local_40 [16];

  if ((*(int *)(param_1 + 0x1218) == 1) || (*(char *)(param_1 + 0x129f) == '\x04')) {
    unaff_s1 = (*(short *)(param_1 + 0x11b4) * 0xe76e >> 0x10) + *(short *)(param_1 + 0x11b4) * -5 +
               0xc4a;
    if (*(int *)(param_1 + 0x11e4) == 2) {
      unaff_s1 = unaff_s1 + (unaff_s1 >> 1);
    }
    iVar7 = unaff_s1;
    if (0 < unaff_s1) goto LAB_ram_02d44264;
    pcVar3 = "assertion failed: NLSF_mu_Q20 > 0";
    uVar6 = 0x3f;
  }
  else {
    pcVar3 =
    "assertion failed: psEncC->useInterpolatedNLSFs == 1 || psEncC->indices.NLSFInterpCoef_Q2 == ( 1 << 2 )"
    ;
    uVar6 = 0x33;
  }
  while( true ) {
    FUN_ram_02d31168(pcVar3,"silk/process_NLSFs.c",uVar6);
    iVar7 = unaff_s1;
LAB_ram_02d44264:
    FUN_ram_02d4491e(local_60,param_3,*(undefined4 *)(param_1 + 0x1220));
    if ((*(int *)(param_1 + 0x1218) == 1) && (*(char *)(param_1 + 0x129f) < 4)) {
      FUN_ram_02d45f1a(auStack_80,param_4,param_3,(int)*(char *)(param_1 + 0x129f),
                       *(undefined4 *)(param_1 + 0x1220));
      FUN_ram_02d4491e(local_40,auStack_80,*(undefined4 *)(param_1 + 0x1220));
      cVar1 = *(char *)(param_1 + 0x129f);
      iVar4 = *(int *)(param_1 + 0x1220);
      for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
        local_60[iVar5] =
             (local_60[iVar5] >> 1) +
             (short)((uint)((int)local_40[iVar5] * (int)(short)((short)cVar1 * (short)cVar1 * 0x800)
                           ) >> 0x10);
      }
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    unaff_s1 = param_2 + 0x20;
    FUN_ram_02d4604c(param_1 + 0x1288,param_3,*(undefined4 *)(param_1 + 0x1254),local_60,iVar7,
                     *(undefined4 *)(param_1 + 0x1234),(int)*(char *)(param_1 + 0x129d));
    FUN_ram_02d447d4(unaff_s1,param_3,*(undefined4 *)(param_1 + 0x1220),
                     *(undefined4 *)(param_1 + 0x13e4));
    if (bVar2) break;
    if (*(int *)(param_1 + 0x1220) < 0x11) {
      FUN_ram_02d10ba6(param_2,unaff_s1,*(int *)(param_1 + 0x1220) << 1);
      return;
    }
    pcVar3 = "assertion failed: psEncC->predictLPCOrder <= MAX_LPC_ORDER";
    uVar6 = 0x68;
  }
  FUN_ram_02d45f1a(auStack_80,param_4,param_3,(int)*(char *)(param_1 + 0x129f),
                   *(undefined4 *)(param_1 + 0x1220));
  FUN_ram_02d447d4(param_2,auStack_80,*(undefined4 *)(param_1 + 0x1220),
                   *(undefined4 *)(param_1 + 0x13e4));
  return;
}
