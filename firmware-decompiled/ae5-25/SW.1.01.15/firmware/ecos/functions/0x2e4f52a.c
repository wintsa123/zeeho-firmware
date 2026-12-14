// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e5c1b4、FUN_ram_02e6869e、media，使用字符串 "init"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4f52a
// 地址：0x2e4f52a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4f52a(uint param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  int unaff_gp;
  char *local_40 [4];

  local_40[0] = "init";
  local_40[1] = "stop";
  local_40[2] = "play";
  local_40[3] = "pause";
  if (param_1 == 1) {
    pcVar5 = FUN_ram_02e5c9a4;
  }
  else if (param_1 == 2) {
    pcVar5 = FUN_ram_02e5ca60;
  }
  else {
    if (param_1 != 3) {
      return 0xffffffff;
    }
    pcVar5 = FUN_ram_02e5cc40;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar1 = FUN_ram_02e5e340(7);
  iVar2 = FUN_ram_02e5e340(8);
  if ((iVar1 - 1U & 0xffff) < 2) {
    if ((iVar1 == iVar2) && (iVar2 = FUN_ram_02e5c1b4(8), iVar2 == 2)) {
      if (param_1 != 2) {
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontAudio_State");
        FUN_ram_02e6869e("can not %s media(%d) \n",local_40[param_1],iVar1);
        goto LAB_ram_02e4f6b6;
      }
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontAudio_State");
      pcVar3 = local_40[2];
    }
    else {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontAudio_State");
      pcVar3 = local_40[param_1];
    }
    FUN_ram_02e6869e("%s media(%d) \n",pcVar3,iVar1);
    (*pcVar5)(iVar1);
    goto LAB_ram_02e4f6b6;
  }
  if (iVar1 != 6) goto LAB_ram_02e4f6b6;
  if (param_1 == 1) {
    FUN_ram_02e4f4a6(unaff_gp + 0x1100);
    if (iVar2 == 6) goto LAB_ram_02e4f65a;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontAudio_State");
    FUN_ram_02e6869e("%s HF codec & ASR \n",local_40[1]);
    (*pcVar5)(3);
    (*pcVar5)(6);
LAB_ram_02e4f69e:
    uVar4 = 0;
  }
  else {
    if (param_1 == 2) {
      FUN_ram_02e4ef1e(unaff_gp + 0x1100);
      if (iVar2 == 6) {
LAB_ram_02e4f65a:
        iVar1 = FUN_ram_02e5c1b4(8);
        if (iVar1 == 2) goto LAB_ram_02e4f6b6;
        goto LAB_ram_02e4f652;
      }
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontAudio_State");
      FUN_ram_02e6869e("%s HF codec & ASR \n",local_40[2]);
      (*pcVar5)(3);
      (*pcVar5)(6);
    }
    else {
      if (iVar2 == 6) goto LAB_ram_02e4f65a;
LAB_ram_02e4f652:
      if (2 < param_1 - 1) goto LAB_ram_02e4f6b6;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontAudio_State");
      FUN_ram_02e6869e("%s HF codec & ASR \n",local_40[param_1]);
      (*pcVar5)(3);
      (*pcVar5)(6);
      if (param_1 == 1) goto LAB_ram_02e4f69e;
      if (param_1 != 2) goto LAB_ram_02e4f6b6;
    }
    uVar4 = 1;
  }
  FUN_ram_02e5cf44(0,10,uVar4,0);
LAB_ram_02e4f6b6:
  FUN_ram_02e5cf44(0,7,param_1 & 0xffff,0);
  FUN_ram_02e5c224(7,param_1 & 0xff);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_FrontAudio_State");
  FUN_ram_02e6869e("%s done\n",local_40[param_1]);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
