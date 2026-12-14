// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、memset、FUN_00029080、warn_slowpath_null、cfg80211_mlme_auth，使用字符串 "net/wireless/sme.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00029254
// 地址：0x29254
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_00029254(int *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_c8 [4];
  undefined4 local_c4;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined2 local_5c;
  undefined4 local_5a;
  undefined4 local_56;
  undefined4 local_52;
  undefined4 local_4e;
  undefined4 local_4a;
  undefined4 local_46;
  undefined2 local_42;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar3 = *param_1;
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2943a);
    (*pcVar1)();
  }
  memset(auStack_c8,0,0xa0);
  puVar2 = (undefined4 *)param_1[0x17];
  piVar4 = (int *)(iVar3 + -0x140);
  if (puVar2 == (undefined4 *)0x0) {
switchD_0002927e_caseD_3:
    iVar3 = 0;
  }
  else {
    switch(puVar2[0x36]) {
    case 0:
      iVar3 = -2;
      break;
    case 1:
      iVar3 = FUN_00029080(param_1);
      break;
    case 2:
      if (*(int *)(*piVar4 + 0x98) == 0) {
        iVar3 = -0x5f;
        warn_slowpath_null("net/wireless/sme.c",0xa4);
      }
      else {
        puVar2[0x36] = 3;
        iVar3 = cfg80211_mlme_auth(piVar4,param_1[4],*puVar2,puVar2[6],puVar2[2],puVar2[4],puVar2[5]
                                   ,0,0,puVar2[0x1a],*(undefined1 *)(puVar2 + 0x1b),
                                   *(undefined1 *)((int)puVar2 + 0x6d),0,0);
      }
      break;
    default:
      goto switchD_0002927e_caseD_3;
    case 4:
      return -0x6b;
    case 5:
      if (*(int *)(*piVar4 + 0x9c) == 0) {
        iVar3 = -0x5f;
        warn_slowpath_null("net/wireless/sme.c",0xb1);
      }
      else {
        puVar2[0x36] = 6;
        if (*(char *)(param_1[0x17] + 0xf1) != '\0') {
          local_c0 = param_1[0x17] + 0xe2;
        }
        local_c4 = puVar2[7];
        local_7c = puVar2[10] != 0;
        local_bc = puVar2[8];
        local_b8 = puVar2[0xb];
        uStack_b4 = puVar2[0xc];
        uStack_b0 = puVar2[0xd];
        uStack_ac = puVar2[0xe];
        local_a8 = puVar2[0xf];
        uStack_a4 = puVar2[0x10];
        uStack_a0 = puVar2[0x11];
        uStack_9c = puVar2[0x12];
        local_98 = puVar2[0x13];
        uStack_94 = puVar2[0x14];
        uStack_90 = puVar2[0x15];
        uStack_8c = puVar2[0x16];
        local_88 = puVar2[0x17];
        uStack_84 = puVar2[0x18];
        uStack_80 = puVar2[0x19];
        local_5a = *(undefined4 *)((int)puVar2 + 0x92);
        local_74 = puVar2[0x1e];
        uStack_70 = puVar2[0x1f];
        uStack_6c = puVar2[0x20];
        uStack_68 = puVar2[0x21];
        local_78 = puVar2[0x1c];
        local_4a = *(undefined4 *)((int)puVar2 + 0xa2);
        local_64 = puVar2[0x22];
        uStack_60 = puVar2[0x23];
        local_56 = *(undefined4 *)((int)puVar2 + 0x96);
        local_52 = *(undefined4 *)((int)puVar2 + 0x9a);
        local_4e = *(undefined4 *)((int)puVar2 + 0x9e);
        local_46 = *(undefined4 *)((int)puVar2 + 0xa6);
        local_5c = (undefined2)puVar2[0x24];
        local_42 = *(undefined2 *)((int)puVar2 + 0xaa);
        local_40 = puVar2[0x2b];
        uStack_3c = puVar2[0x2c];
        uStack_38 = puVar2[0x2d];
        uStack_34 = puVar2[0x2e];
        uStack_30 = puVar2[0x2f];
        uStack_2c = puVar2[0x30];
        iVar3 = cfg80211_mlme_assoc(piVar4,param_1[4],*puVar2,puVar2[2],puVar2[4],puVar2[5],
                                    auStack_c8);
        if (iVar3 != 0) {
          cfg80211_mlme_deauth(piVar4,param_1[4],puVar2[2],0,0,3,0);
        }
      }
      break;
    case 7:
      cfg80211_mlme_deauth(piVar4,param_1[4],puVar2[2],0,0,3,0);
      return -0x6b;
    case 8:
      cfg80211_mlme_deauth(piVar4,param_1[4],puVar2[2],0,0,3,0);
    case 9:
      FUN_00029060(param_1);
      return 0;
    }
  }
  return iVar3;
}
