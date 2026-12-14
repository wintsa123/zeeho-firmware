// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gettext、gst_element_query_position、gst_element_query_duration、g_utf8_strlen、memset，使用字符串 "Paused"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000b66c
// 地址：0xb66c
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b66c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 local_90 [16];
  undefined1 auStack_80 [4];
  int local_7c;
  undefined1 auStack_78 [9];
  undefined1 local_6f;
  undefined1 auStack_58 [9];
  undefined1 local_4f;
  undefined8 local_38;
  undefined8 local_30;
  size_t local_28;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;

  puVar6 = (undefined4 *)local_90;
  local_30 = -1;
  local_38 = 0xffffffffffffffff;
  local_7c = param_1;
  local_20 = param_1;
  local_24 = (undefined1 *)gettext("Paused");
  if (*(int *)(local_20 + 0x20) == 0) {
    gst_element_query_position(*(undefined4 *)(local_20 + 0xc),3,&local_30);
    gst_element_query_duration(*(undefined4 *)(local_20 + 0xc),3,&local_38);
    if (*(int *)(local_20 + 0x28) == 3) {
      local_1c = local_24;
    }
    else {
      local_28 = g_utf8_strlen(local_24,0xffffffff);
      iVar1 = -(local_28 + 0xf & 0xfffffff8);
      puVar6 = (undefined4 *)(local_90 + iVar1);
      local_1c = auStack_80 + iVar1;
      memset(local_1c,0x20,local_28);
      local_1c[local_28] = 0;
    }
    if (-1 < local_30) {
      if ((int)(uint)((int)local_38 == 0) <= local_38._4_4_) {
        if (local_30._4_4_ == -1 && (int)local_30 == -1) {
          uVar2 = 99;
        }
        else {
          uVar2 = FUN_0000e79c((int)local_30,local_30._4_4_,0x30b8a000,0x346);
        }
        if (local_30._4_4_ == -1 && (int)local_30 == -1) {
          uVar5 = 99;
        }
        else {
          uVar7 = FUN_0000e79c((int)local_30,local_30._4_4_,0xf8475800,0xd);
          FUN_0000e79c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x3c,0);
          uVar5 = extraout_r2;
        }
        if (local_30._4_4_ == -1 && (int)local_30 == -1) {
          uVar4 = 99;
        }
        else {
          uVar7 = FUN_0000e79c((int)local_30,local_30._4_4_,1000000000,0);
          FUN_0000e79c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x3c,0);
          uVar4 = extraout_r2_00;
        }
        if (local_30._4_4_ == -1 && (int)local_30 == -1) {
          uVar3 = 999999999;
        }
        else {
          FUN_0000e79c((int)local_30,local_30._4_4_,1000000000,0);
          uVar3 = extraout_r2_01;
        }
        *puVar6 = uVar5;
        puVar6[1] = uVar4;
        puVar6[2] = uVar3;
        g_snprintf(auStack_58,0x20,"%u:%02u:%02u.%09u",uVar2);
        local_4f = 0;
        if (local_38._4_4_ == -1 && (int)local_38 == -1) {
          uVar2 = 99;
        }
        else {
          uVar2 = FUN_0000e79c((int)local_38,local_38._4_4_,0x30b8a000,0x346);
        }
        if (local_38._4_4_ == -1 && (int)local_38 == -1) {
          uVar5 = 99;
        }
        else {
          uVar7 = FUN_0000e79c((int)local_38,local_38._4_4_,0xf8475800,0xd);
          FUN_0000e79c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x3c,0);
          uVar5 = extraout_r2_02;
        }
        if (local_38._4_4_ == -1 && (int)local_38 == -1) {
          uVar4 = 99;
        }
        else {
          uVar7 = FUN_0000e79c((int)local_38,local_38._4_4_,1000000000,0);
          FUN_0000e79c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x3c,0);
          uVar4 = extraout_r2_03;
        }
        if (local_38._4_4_ == -1 && (int)local_38 == -1) {
          uVar3 = 999999999;
        }
        else {
          FUN_0000e79c((int)local_38,local_38._4_4_,1000000000,0);
          uVar3 = extraout_r2_04;
        }
        *puVar6 = uVar5;
        puVar6[1] = uVar4;
        puVar6[2] = uVar3;
        g_snprintf(auStack_78,0x20,"%u:%02u:%02u.%09u",uVar2);
        local_6f = 0;
        FUN_0000a738("%s / %s %s\r",auStack_58,auStack_78,local_1c);
      }
    }
  }
  return 1;
}
