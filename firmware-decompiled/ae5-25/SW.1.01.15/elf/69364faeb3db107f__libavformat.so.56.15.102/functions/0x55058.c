// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio_skip、avio_rl32、avio_rl64、snprintf、av_dict_set，使用字符串 "0x%llx"，并访问全局量 DAT_000baae8，按多分支选择处理路径。
// 名称：FUN_00055058
// 地址：0x55058
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00055058(int param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar5;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  ulonglong param3;
  undefined8 uVar14;
  ulonglong uVar15;
  int local_a8;
  char acStack_88 [32];
  int local_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;

  puVar11 = *(undefined4 **)(param_1 + 0xc);
  uVar12 = *(undefined4 *)(param_1 + 0x10);
  avio_skip(uVar12,param_2,4,0);
  uVar13 = avio_rl32(uVar12);
  if ((int)uVar13 < 0x34) {
    return -0x41444e49;
  }
  avio_skip(uVar12,(int)((ulonglong)uVar13 >> 0x20),8,0);
  param3 = avio_rl64(uVar12);
  snprintf(acStack_88,0x20,"0x%llx",param3);
  av_dict_set(param_1 + 0x474,&DAT_000baae8,acStack_88,0);
  avio_skip(uVar12,extraout_r1,8,0);
  iVar1 = avio_rl16(uVar12);
  puVar11[0x65] = iVar1;
  if (iVar1 == 0) {
    uVar14 = avio_rl16(uVar12);
    puVar11[0x66] = (int)uVar14;
    if ((int)uVar14 == 0) {
      avio_skip(uVar12,(int)((ulonglong)uVar14 >> 0x20),4,0);
      avio_skip(uVar12,extraout_r1_00,4,0);
      local_a8 = 0;
      uVar7 = extraout_r1_01;
    }
    else {
      iVar1 = 0;
LAB_000553d2:
      local_a8 = avformat_new_stream(param_1,0);
      if (local_a8 == 0) goto LAB_00055464;
      uVar8 = puVar11[0x66];
      *(undefined4 *)(local_a8 + 4) = 1;
      if ((int)(uVar8 << 0x18) < 0) {
        avpriv_request_sample(param_1,"compression");
        uVar8 = puVar11[0x66];
      }
      if ((uVar8 & 0xffffff7f) != 1) {
        avpriv_request_sample(param_1,"unknown audio class");
      }
      iVar6 = *(int *)(local_a8 + 8);
      *(undefined4 *)(iVar6 + 8) = 1;
      avpriv_set_pts_info(local_a8,0x21,1,*(undefined4 *)(iVar6 + 0x19c));
      if (iVar1 != 0) {
        uVar7 = avio_rl32(uVar12);
        *(undefined4 *)(iVar1 + 0x44) = 0;
        *(undefined4 *)(iVar1 + 0x40) = uVar7;
        uVar7 = avio_rl32(uVar12);
        *(undefined4 *)(local_a8 + 0x44) = 0;
        *(undefined4 *)(local_a8 + 0x40) = uVar7;
        goto LAB_000553a0;
      }
      avio_skip(uVar12,extraout_r1_04,4,0);
      uVar14 = avio_rl32(uVar12);
      uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
      *(int *)(local_a8 + 0x40) = (int)uVar14;
      *(undefined4 *)(local_a8 + 0x44) = 0;
    }
    iVar1 = 0;
    avio_skip(uVar12,uVar7,8,0);
    uVar7 = extraout_r1_02;
LAB_0005510a:
    iVar6 = (int)uVar13 + -0x34;
    avio_skip(uVar12,uVar7,iVar6,iVar6 >> 0x1f);
    puVar11[100] = *(undefined4 *)(param_1 + 0x10);
    iVar6 = FUN_000546a8(param_1,iVar1,local_a8,100);
    if (iVar6 < 0) {
      return iVar6;
    }
    sVar2 = strlen((char *)(param_1 + 0x20));
    if (2 < sVar2) {
      __s = (char *)av_strdup((char *)(param_1 + 0x20));
      if (__s == (char *)0x0) goto LAB_00055464;
      iVar6 = 0;
      do {
        sVar2 = strlen(__s);
        snprintf(__s + (sVar2 - 2),3,"%02d",iVar6);
        uVar13 = avio_open2(puVar11,__s,1,param_1 + 0x488,0);
        if ((int)uVar13 < 0) break;
        uVar7 = *puVar11;
        avio_skip(uVar7,(int)((ulonglong)uVar13 >> 0x20),4,0);
        uVar8 = avio_rl32(uVar7);
        if (((uVar8 < 0x34) || (avio_read(uVar7,&local_68,8), local_68 != 0x302e3276)) ||
           ((uStack_64 & 0xff) != 0)) {
LAB_000551e8:
          av_log(param_1,0x18,"ignoring %s; bad format or guid mismatch\n",__s);
          avio_close(*puVar11);
          *puVar11 = 0;
        }
        else {
          uVar15 = avio_rl64(uVar7);
          if (param3 != uVar15) goto LAB_000551e8;
          avio_skip(uVar7,(int)(uVar15 >> 0x20),uVar8 - 0x18,0);
          av_log(param_1,0x20,"scanning %s\n",__s);
          iVar3 = FUN_000546a8(param_1,iVar1,local_a8,iVar6);
          if (iVar3 < 0) {
            uStack_64 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_68 = 0;
            local_58 = 0;
            local_50 = 0;
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            local_30 = 0;
            uStack_54 = uStack_64;
            uStack_4c = uStack_64;
            uStack_44 = uStack_64;
            uStack_3c = uStack_64;
            uStack_34 = uStack_64;
            uStack_2c = uStack_64;
            av_strerror(iVar3,&local_68,0x40);
            av_log(param_1,0x18,"ignoring %s; %s\n",__s,&local_68);
            avio_close(*puVar11);
            *puVar11 = 0;
          }
        }
        iVar6 = iVar6 + 1;
        puVar11 = puVar11 + 1;
      } while (iVar6 != 100);
      av_free(__s);
    }
    if (iVar1 == 0) {
      if (local_a8 != 0) {
        uVar7 = **(undefined4 **)(local_a8 + 0x198);
        uVar9 = (*(undefined4 **)(local_a8 + 0x198))[1];
        *(int *)(local_a8 + 0x38) = *(int *)(local_a8 + 0x19c);
        *(int *)(local_a8 + 0x3c) = *(int *)(local_a8 + 0x19c) >> 0x1f;
        avio_seek(uVar12,local_a8,uVar7,uVar9,0);
        return 0;
      }
    }
    else {
      *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x19c);
      *(int *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x19c) >> 0x1f;
      if (local_a8 != 0) {
        uVar8 = **(uint **)(iVar1 + 0x198);
        uVar10 = (*(uint **)(iVar1 + 0x198))[1];
        *(int *)(local_a8 + 0x38) = *(int *)(local_a8 + 0x19c);
        *(int *)(local_a8 + 0x3c) = *(int *)(local_a8 + 0x19c) >> 0x1f;
        uVar4 = **(uint **)(local_a8 + 0x198);
        uVar5 = (*(uint **)(local_a8 + 0x198))[1];
        if ((int)((uVar5 - uVar10) - (uint)(uVar4 < uVar8)) < 0 !=
            (SBORROW4(uVar5,uVar10) != SBORROW4(uVar5 - uVar10,(uint)(uVar4 < uVar8)))) {
          uVar10 = uVar5;
          uVar8 = uVar4;
        }
        avio_seek(uVar12,uVar5,uVar8,uVar10,0);
        return 0;
      }
      avio_seek(uVar12);
    }
  }
  else {
    iVar1 = avformat_new_stream(param_1,0);
    if (iVar1 != 0) {
      uVar8 = puVar11[0x65];
      *(undefined4 *)(iVar1 + 4) = 0;
      if ((uVar8 & 0xc0) != 0) {
        avpriv_request_sample(param_1,"compression");
        uVar8 = puVar11[0x65];
      }
      iVar6 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar6 + 8) = 0;
      switch(uVar8 & 0xffffff3f) {
      case 2:
        *(undefined4 *)(iVar6 + 0x8c) = 0;
        *(undefined4 *)(iVar6 + 0x34) = 0;
      case 1:
        *(undefined4 *)(iVar6 + 0x30) = 0xe;
        break;
      case 3:
        *(undefined4 *)(iVar6 + 0x30) = 8;
        *(undefined4 *)(iVar6 + 0x34) = 0;
        break;
      case 4:
        *(undefined4 *)(iVar6 + 0x30) = 0x1c;
        *(undefined4 *)(iVar6 + 0x34) = 0;
        break;
      default:
        avpriv_request_sample(param_1,"unknown video class");
      }
      iVar6 = avio_rl16(uVar12);
      puVar11[0x66] = iVar6;
      if (iVar6 != 0) goto LAB_000553d2;
      uVar14 = avio_rl32(uVar12);
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(int *)(iVar1 + 0x40) = (int)uVar14;
      avio_skip(uVar12,(int)((ulonglong)uVar14 >> 0x20),4,0);
      local_a8 = 0;
LAB_000553a0:
      uVar7 = avio_rl32(uVar12);
      uVar9 = avio_rl32(uVar12);
      avpriv_set_pts_info(iVar1,0x40,uVar9,uVar7);
      uVar7 = extraout_r1_03;
      goto LAB_0005510a;
    }
LAB_00055464:
    local_a8 = -0xc;
  }
  return local_a8;
}
