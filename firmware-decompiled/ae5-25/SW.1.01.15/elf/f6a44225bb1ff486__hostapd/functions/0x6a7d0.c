// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_000337d8、Response、FUN_0005e554、FUN_0006a448，使用字符串 "DPP: No matching exchange in progress"，并访问全局量 LAB_0006a80c，根据条件分支处理。
// 名称：FUN_0006a7d0
// 地址：0x6a7d0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006a7d0(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,int param_4,int param_5
                 ,int param_6,short param_7)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;

  iVar5 = param_1[0x244];
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x394) == 0)) {
    FUN_000337a0(2,"DPP: No matching exchange in progress");
    return;
  }
  if (((param_4 == 0) && (param_6 != 0)) && (param_7 == 0)) {
    if (param_5 == 0) {
      uVar1 = 0;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_5 + 4);
      uVar1 = *(undefined4 *)(param_5 + 8);
    }
    FUN_000337d8(2,"DPP: Configuration Response adv_proto",uVar1,uVar4);
    FUN_000337d8(2,"DPP: Configuration Response (GAS response)",*(undefined4 *)(param_6 + 8),
                 *(undefined4 *)(param_6 + 4));
    if (((((*(int *)(param_5 + 4) != 10) ||
          (pcVar3 = *(char **)(param_5 + 8), pcVar3 == (char *)0x0)) ||
         ((*pcVar3 != 'l' || ((pcVar3[1] != '\b' || (pcVar3[3] != -0x23)))))) ||
        (pcVar3[4] != '\x05')) ||
       (((((uint)(byte)pcVar3[6] << 8 | (uint)(byte)pcVar3[5] << 0x10 | (uint)(byte)pcVar3[7]) !=
          0x506f9a || (pcVar3[8] != '\x1a')) || (pcVar3[9] != '\x01')))) {
      pcVar3 = "DPP: Not a DPP Advertisement Protocol ID";
      goto LAB_0006a80c;
    }
    iVar2 = FUN_0005e554(iVar5,param_6);
    if (iVar2 < 0) {
      pcVar3 = "DPP: Configuration attempt failed";
      goto LAB_0006a80c;
    }
    FUN_0006a448(param_1 + 0x14a,iVar5,iVar5 + 0x3c0);
    piVar6 = *(int **)(iVar5 + 0xa7c);
    if (piVar6 != (int *)0x0) {
      FUN_000337a0(2,"DPP: Received Configurator backup");
      FUN_000338a0(param_1[0x14a],3,"DPP-CONF-RECEIVED ");
      do {
        iVar2 = FUN_0005ffa4(*(undefined4 *)(*(int *)*param_1 + 0x44),piVar6);
        if (iVar2 < 0) goto LAB_0006a812;
        FUN_000338a0(param_1[0x14a],3,"DPP-CONFIGURATOR-ID %d");
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
    uVar1 = 0;
    if (DAT_000d02f4 != 0x5b) goto LAB_0006a820;
    pcVar3 = "DPP: TESTING - Reject Config Object";
    uVar1 = 3;
  }
  else {
    pcVar3 = "DPP: GAS query did not succeed";
LAB_0006a80c:
    uVar1 = 2;
  }
  FUN_000337a0(uVar1,pcVar3);
LAB_0006a812:
  uVar1 = 9;
  FUN_000338a0(param_1[0x14a],3,"DPP-CONF-FAILED ");
LAB_0006a820:
  if ((1 < *(byte *)(iVar5 + 8)) && (*(int *)(iVar5 + 0x50) == 0)) {
    FUN_000337a0(2,"DPP: Send DPP Configuration Result");
    iVar2 = FUN_0005e9b4(iVar5,uVar1);
    if (iVar2 != 0) {
      FUN_000338a0(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                   *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                   *(undefined4 *)(iVar5 + 0x180),0xb);
      FUN_00023998(param_1,*(undefined4 *)(iVar5 + 0x180),0,param_2,*(undefined4 *)(iVar2 + 8),
                   *(undefined4 *)(iVar2 + 4));
      FUN_00033dac(iVar2);
      *(undefined4 *)(iVar5 + 0x388) = 1;
      return;
    }
  }
  FUN_0005cec4(param_1[0x244]);
  param_1[0x244] = 0;
  return;
}
