// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020888、Response、FUN_0002e5d4、FUN_000a0f38，使用字符串 "DPP: No matching exchange in progress"，并访问全局量 LAB_000a123c，根据条件分支处理。
// 名称：FUN_000a11fc
// 地址：0xa11fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a11fc(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,int param_4,int param_5
                 ,int param_6,short param_7)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;

  iVar4 = param_1[0x230];
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x394) == 0)) {
    FUN_000204c8(2,"DPP: No matching exchange in progress");
    return;
  }
  if (((param_4 == 0) && (param_6 != 0)) && (param_7 == 0)) {
    if (param_5 == 0) {
      uVar5 = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_5 + 4);
      uVar5 = *(undefined4 *)(param_5 + 8);
    }
    FUN_00020888(2,"DPP: Configuration Response adv_proto",uVar5,uVar3);
    FUN_00020888(2,"DPP: Configuration Response (GAS response)",*(undefined4 *)(param_6 + 8),
                 *(undefined4 *)(param_6 + 4));
    if (((((*(int *)(param_5 + 4) == 10) &&
          (pcVar2 = *(char **)(param_5 + 8), pcVar2 != (char *)0x0)) &&
         ((*pcVar2 == 'l' && ((pcVar2[1] == '\b' && (pcVar2[3] == -0x23)))))) &&
        (pcVar2[4] == '\x05')) &&
       (((((uint)(byte)pcVar2[6] << 8 | (uint)(byte)pcVar2[5] << 0x10 | (uint)(byte)pcVar2[7]) ==
          0x506f9a && (pcVar2[8] == '\x1a')) && (pcVar2[9] == '\x01')))) {
      iVar1 = FUN_0002e5d4(iVar4,param_6);
      if (-1 < iVar1) {
        FUN_000a0f38(param_1 + 0x14a,iVar4,iVar4 + 0x3c0);
        piVar6 = *(int **)(iVar4 + 0xa7c);
        uVar5 = 0;
        if (piVar6 != (int *)0x0) {
          FUN_000204c8(2,"DPP: Received Configurator backup");
          FUN_00020a34(param_1[0x14a],3,"DPP-CONF-RECEIVED ");
          do {
            iVar1 = FUN_0002fffc(*(undefined4 *)(*(int *)*param_1 + 0x40),piVar6);
            if (iVar1 < 0) goto LAB_000a123c;
            FUN_00020a34(param_1[0x14a],3,"DPP-CONFIGURATOR-ID %d");
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
        goto LAB_000a1320;
      }
      pcVar2 = "DPP: Configuration attempt failed";
    }
    else {
      pcVar2 = "DPP: Not a DPP Advertisement Protocol ID";
    }
  }
  else {
    pcVar2 = "DPP: GAS query did not succeed";
  }
  FUN_000204c8(2,pcVar2);
LAB_000a123c:
  uVar5 = 9;
  FUN_00020a34(param_1[0x14a],3,"DPP-CONF-FAILED ");
LAB_000a1320:
  if ((1 < *(byte *)(iVar4 + 8)) && (*(int *)(iVar4 + 0x50) == 0)) {
    FUN_000204c8(2,"DPP: Send DPP Configuration Result");
    iVar1 = FUN_0002ea34(iVar4,uVar5);
    if (iVar1 != 0) {
      FUN_00020a34(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                   *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                   *(undefined4 *)(iVar4 + 0x180),0xb);
      FUN_0009179c(param_1,*(undefined4 *)(iVar4 + 0x180),0,param_2,*(undefined4 *)(iVar1 + 8),
                   *(undefined4 *)(iVar1 + 4));
      FUN_00020f40(iVar1);
      *(undefined4 *)(iVar4 + 0x388) = 1;
      return;
    }
  }
  FUN_0002d0bc(param_1[0x230]);
  param_1[0x230] = 0;
  return;
}
