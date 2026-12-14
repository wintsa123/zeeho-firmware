// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e6869e、media、FUN_ram_02e5cf44，使用字符串 "init"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4a1a4
// 地址：0x2e4a1a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4a1a4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  code *pcVar6;
  int unaff_gp;
  char *local_40 [4];

  local_40[0] = "init";
  local_40[1] = "stop";
  local_40[2] = "play";
  local_40[3] = "pause";
  if (param_2 == 1) {
    pcVar6 = FUN_ram_02e5c9a4;
  }
  else if (param_2 == 2) {
    pcVar6 = FUN_ram_02e5ca60;
  }
  else {
    if (param_2 != 3) {
      return 0xffffffff;
    }
    pcVar6 = FUN_ram_02e5cc40;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar1 = FUN_ram_02e5e340(7);
  iVar2 = FUN_ram_02e5e340(8);
  if (iVar1 == iVar2) {
    if ((iVar1 - 1U & 0xffff) < 2) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontRear_State");
      FUN_ram_02e6869e("%s media(%d) \n",local_40[param_2],iVar1);
      (*pcVar6)(iVar1);
    }
    else if ((iVar1 == 6) && (param_2 - 1 < 3)) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontRear_State");
      FUN_ram_02e6869e("%s HF codec & ASR \n",local_40[param_2]);
      (*pcVar6)(3);
      (*pcVar6)(6);
      if (param_2 == 1) {
        uVar5 = 0;
      }
      else {
        if (param_2 != 2) goto LAB_ram_02e4a2a2;
        uVar5 = 1;
      }
      FUN_ram_02e5cf44(0,10,uVar5,0);
    }
LAB_ram_02e4a2a2:
    FUN_ram_02e5cf44(0,7,param_2 & 0xffff,0);
    FUN_ram_02e5cf44(0,8,param_2 & 0xffff,0);
    FUN_ram_02e5c224(7,param_2 & 0xff);
    FUN_ram_02e5c224(8,param_2 & 0xff);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontRear_State");
    pcVar3 = "%s front audio and rear audio done\n";
  }
  else {
    if (iVar1 == param_1) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontRear_State");
      pcVar4 = local_40[param_2];
      FUN_ram_02e6869e("%s media(%d) \n",pcVar4,param_1);
      (*pcVar6)(param_1);
      FUN_ram_02e5cf44(0,7,param_2 & 0xffff,0);
      FUN_ram_02e5c224(7,param_2 & 0xff);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontRear_State");
      pcVar3 = "%s front audio done\n";
      goto LAB_ram_02e4a408;
    }
    if (iVar2 == param_1) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontRear_State");
      pcVar4 = local_40[param_2];
      FUN_ram_02e6869e("%s media(%d) \n",pcVar4,param_1);
      (*pcVar6)(param_1);
      FUN_ram_02e5cf44(0,8,param_2 & 0xffff,0);
      FUN_ram_02e5c224(8,param_2 & 0xff);
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontRear_State");
      pcVar3 = "%s rear audio done\n";
      goto LAB_ram_02e4a408;
    }
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontRear_State");
    pcVar3 = "no source to %s\n";
  }
  pcVar4 = local_40[param_2];
LAB_ram_02e4a408:
  FUN_ram_02e6869e(pcVar3,pcVar4);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
