// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 _ota_prase_topic、strlen、core_json_value、FUN_0001c09a、strcmp，使用字符串 "params"，并访问全局量 LAB_0001c95a，根据条件分支处理。
// 名称：FUN_0001c770
// 地址：0x1c770
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0001c770(undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *local_134;
  char *local_130;
  char *local_12c;
  char *local_128;
  undefined4 local_124;
  int local_120;
  int local_11c;
  int local_118;
  char *local_114;
  undefined4 uStack_110;
  int local_10c;
  undefined4 local_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  int iStack_f4;
  uint local_f0;
  int iStack_ec;
  undefined4 local_e8;
  int iStack_e4;
  undefined4 local_e0;
  int aiStack_dc [46];

  iStack_104 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_130 = (char *)0x0;
  local_12c = (char *)0x0;
  local_128 = (char *)0x0;
  local_124 = 0;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_114 = (char *)0x0;
  uStack_110 = 0;
  local_108 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  aiStack_dc[1] = 0;
  aiStack_dc[3] = 0;
  if (*param_2 != 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  iVar5 = *(int *)(param_3 + 8);
  iStack_f4 = iStack_104;
  iStack_ec = iStack_104;
  iStack_e4 = iStack_104;
  aiStack_dc[0] = iStack_104;
  aiStack_dc[2] = iStack_104;
  aiStack_dc[4] = iStack_104;
  iVar2 = _ota_prase_topic(iVar5,param_2[2],(char)param_2[3],&local_10c,&local_124,&local_120);
  if (iVar2 == 0) {
    local_108 = local_124;
    iStack_104 = local_120;
    local_e0 = *(undefined4 *)(param_3 + 0xc);
    if (local_10c == 1) {
      pcVar6 = "params";
    }
    else {
      pcVar6 = "data";
    }
    sVar3 = strlen(pcVar6);
    iVar2 = core_json_value(param_2[4],param_2[5],pcVar6,sVar3,&local_11c,&local_118);
    if (iVar2 == 0) {
      if (local_10c == 0) {
        pcVar6 = "version";
      }
      else {
        pcVar6 = "configId";
      }
      iVar2 = FUN_0001c09a(iVar5,local_11c,local_118,pcVar6,&local_e8);
      if ((iVar2 == 0) &&
         (iVar2 = FUN_0001c09a(iVar5,local_11c,local_118,"signMethod",&local_130), iVar2 == 0)) {
        aiStack_dc[4] = iVar2;
        iVar2 = FUN_0001c09a(iVar5,local_11c,local_118,"dProtocol",&local_12c);
        if (iVar2 == 0) {
          iVar2 = strcmp(local_12c,"mqtt");
          if (iVar2 == 0) {
            aiStack_dc[4] = 1;
          }
          iVar2 = FUN_0001c09a(iVar5,local_11c,local_118,"streamId",&local_128);
          pcVar6 = local_128;
          if (iVar2 != 0) goto LAB_0001c95a;
          sVar3 = strlen(local_128);
          core_str2uint(pcVar6,sVar3 & 0xff,&uStack_fc);
        }
        pcVar6 = local_130;
        iVar2 = strcmp(local_130,"SHA256");
        if ((iVar2 == 0) || (iVar2 = strcmp(pcVar6,"Sha256"), iVar2 == 0)) {
          local_f0 = CONCAT31(local_f0._1_3_,1);
        }
        else {
          iVar2 = strcmp(pcVar6,"Md5");
          if (iVar2 != 0) goto LAB_0001c95a;
          local_f0 = local_f0 & 0xffffff00;
        }
        FUN_0001c09a(iVar5,local_11c,local_118,"module",&iStack_e4);
        FUN_0001c09a(iVar5,local_11c,local_118,"extData",aiStack_dc);
        iVar2 = core_json_value(local_11c,local_118,"files",5,&local_114,&uStack_110);
        if (iVar2 == 0) {
          iVar2 = local_118 - ((int)local_114 - local_11c);
          if (((local_114 != (char *)0x0) && (2 < iVar2)) && (local_114[1] != ']')) {
            bVar1 = false;
            iVar4 = 0;
            pcVar6 = local_114;
            iVar7 = 0;
            do {
              pcVar6 = pcVar6 + 1;
              iVar8 = iVar7;
              if (*pcVar6 == '{') {
                bVar1 = true;
                aiStack_dc[iVar7 * 2 + 5] = (int)pcVar6;
                iVar4 = 1;
              }
              else {
                iVar4 = iVar4 + 1;
                if ((*pcVar6 == '}') && (bVar1)) {
                  iVar8 = iVar7 + 1;
                  aiStack_dc[iVar7 * 2 + 6] = iVar4;
                  bVar1 = false;
                }
              }
            } while ((local_114 + iVar2 != pcVar6) && (iVar7 = iVar8, iVar8 != 0x14));
            local_134 = aiStack_dc + 5;
            for (iVar2 = 0; iVar2 != iVar8; iVar2 = iVar2 + 1) {
              aiStack_dc[2] = iVar8;
              aiStack_dc[3] = iVar2;
              iVar4 = FUN_0001c10c(iVar5,*local_134,local_134[1],local_10c,&local_108,param_3);
              if (iVar4 != 0) break;
              local_134 = local_134 + 2;
            }
          }
        }
        else {
          aiStack_dc[2] = 1;
          aiStack_dc[3] = 0;
          FUN_0001c10c(iVar5,local_11c,local_118,local_10c,&local_108,param_3);
        }
      }
    }
  }
LAB_0001c95a:
  if (local_130 != (char *)0x0) {
    (**(code **)(iVar5 + 4))();
  }
  if (local_12c != (char *)0x0) {
    (**(code **)(iVar5 + 4))();
  }
  if (local_128 != (char *)0x0) {
    (**(code **)(iVar5 + 4))();
  }
  _download_deep_free_task_desc(iVar5,&local_108);
  return;
}
