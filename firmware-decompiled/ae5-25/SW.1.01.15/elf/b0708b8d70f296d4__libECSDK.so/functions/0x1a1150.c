// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b16ec、strlen、FUN_001a22d0、FUN_00196590、FUN_001af000，使用字符串 "%s:%s"，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_001a1150
// 地址：0x1a1150
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a1150(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,undefined4 *param_7,size_t *param_8,
                code *param_9,code *param_10)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  undefined4 uVar7;
  char cVar8;
  char *pcVar9;
  bool bVar10;
  bool bVar11;
  char *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [68];
  undefined1 auStack_f4 [68];
  char local_b0 [68];
  char acStack_6c [72];

  local_160 = 0;
  local_15c = 0;
  if (param_6[7] == 0) {
    param_6[7] = 1;
  }
  if (param_6[1] == 0) {
    iVar1 = FUN_001b16ec(param_1,acStack_6c,0x21);
    if (iVar1 != 0) {
      return iVar1;
    }
    sVar6 = strlen(acStack_6c);
    iVar1 = FUN_001a22d0(param_1,acStack_6c,sVar6,&local_160,&local_15c);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_6[1] = local_160;
  }
  uVar7 = param_6[2];
  pcVar3 = param_2;
  if ((int)((uint)*(byte *)(param_6 + 8) << 0x1e) < 0) {
    iVar1 = FUN_00196590("%s:%s",param_2,uVar7);
    if (iVar1 == 0) {
      return 0x1b;
    }
    (*param_10)(auStack_158,iVar1);
    (*DAT_003624e0)(iVar1);
    (*param_9)(auStack_158,local_b0);
    if ((int)((uint)*(byte *)(param_6 + 8) << 0x1e) < 0) {
      uVar7 = param_6[2];
      pcVar3 = local_b0;
    }
    else {
      uVar7 = param_6[2];
    }
  }
  iVar1 = FUN_00196590("%s:%s:%s",pcVar3,uVar7,param_3);
  if (iVar1 != 0) {
    (*param_10)(auStack_158,iVar1);
    (*DAT_003624e0)(iVar1);
    (*param_9)(auStack_158,auStack_f4);
    if (param_6[3] == 5 || (param_6[3] & 0xfffffffd) == 1) {
      iVar1 = FUN_00196590("%s:%s:%s",auStack_f4,*param_6,param_6[1]);
      if (iVar1 == 0) {
        return 0x1b;
      }
      (*param_10)(auStack_158,iVar1);
      (*DAT_003624e0)(iVar1);
      (*param_9)(auStack_158,auStack_f4);
    }
    iVar1 = FUN_00196590("%s:%s",param_4,param_5);
    if (iVar1 != 0) {
      if ((param_6[5] != 0) && (iVar2 = FUN_001af000(param_6[5],"auth-int"), iVar2 != 0)) {
        (*param_10)(auStack_158,"");
        (*param_9)(auStack_158,acStack_6c);
        iVar2 = FUN_00196590("%s:%s",iVar1,acStack_6c);
        (*DAT_003624e0)(iVar1);
        if (iVar2 == 0) {
          return 0x1b;
        }
        iVar1 = iVar2;
      }
      local_164 = acStack_6c;
      (*param_10)(auStack_158,iVar1);
      (*DAT_003624e0)(iVar1);
      (*param_9)(auStack_158,local_164);
      if (param_6[5] == 0) {
        iVar1 = FUN_00196590("%s:%s:%s",auStack_f4,*param_6,local_164);
      }
      else {
        iVar1 = FUN_00196590("%s:%s:%08x:%s:%s:%s",auStack_f4,*param_6,param_6[7],param_6[1],
                             param_6[5],local_164);
      }
      if (iVar1 != 0) {
        (*param_10)(auStack_158,iVar1);
        (*DAT_003624e0)(iVar1);
        (*param_9)(auStack_158,auStack_138);
        if ((int)((uint)*(byte *)(param_6 + 8) << 0x1e) < 0) {
          param_2 = local_b0;
        }
        cVar8 = *param_2;
        if (cVar8 == '\0') {
          iVar1 = 1;
        }
        else {
          iVar1 = 1;
          pcVar3 = param_2;
          do {
            bVar10 = cVar8 == '\\';
            bVar11 = cVar8 == '\"';
            pcVar3 = pcVar3 + 1;
            cVar8 = *pcVar3;
            if (bVar10 || bVar11) {
              iVar1 = iVar1 + 2;
            }
            else {
              iVar1 = iVar1 + 1;
            }
          } while (cVar8 != '\0');
        }
        pcVar3 = (char *)(*DAT_003624dc)(iVar1);
        if (pcVar3 != (char *)0x0) {
          cVar8 = *param_2;
          pcVar5 = pcVar3;
          if (cVar8 != '\0') {
            pcVar9 = pcVar3;
            do {
              pcVar4 = pcVar9;
              if (cVar8 == '\\' || cVar8 == '\"') {
                pcVar4 = pcVar9 + 2;
                *pcVar9 = '\\';
              }
              pcVar5 = pcVar9 + 1;
              if (cVar8 == '\\' || cVar8 == '\"') {
                pcVar5 = pcVar4;
                pcVar9 = pcVar9 + 1;
              }
              *pcVar9 = *param_2;
              cVar8 = param_2[1];
              pcVar9 = pcVar5;
              param_2 = param_2 + 1;
            } while (cVar8 != '\0');
          }
          *pcVar5 = '\0';
          if (param_6[5] == 0) {
            pcVar5 = (char *)FUN_00196590("username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", response=\"%s\""
                                          ,pcVar3,param_6[2],*param_6,param_5,auStack_138);
          }
          else {
            pcVar5 = (char *)FUN_00196590("username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", cnonce=\"%s\", nc=%08x, qop=%s, response=\"%s\""
                                          ,pcVar3,param_6[2],*param_6,param_5,param_6[1],param_6[7],
                                          param_6[5],auStack_138);
            iVar1 = FUN_001af000(param_6[5],"auth");
            if (iVar1 != 0) {
              param_6[7] = param_6[7] + 1;
            }
          }
          (*DAT_003624e0)(pcVar3);
          if (pcVar5 != (char *)0x0) {
            pcVar3 = pcVar5;
            if (param_6[4] != 0) {
              pcVar3 = (char *)FUN_00196590("%s, opaque=\"%s\"",pcVar5);
              (*DAT_003624e0)(pcVar5);
              if (pcVar3 == (char *)0x0) {
                return 0x1b;
              }
            }
            pcVar5 = pcVar3;
            if (param_6[6] != 0) {
              pcVar5 = (char *)FUN_00196590("%s, algorithm=\"%s\"",pcVar3);
              (*DAT_003624e0)(pcVar3);
              if (pcVar5 == (char *)0x0) {
                return 0x1b;
              }
            }
            pcVar3 = pcVar5;
            if ((int)((uint)*(byte *)(param_6 + 8) << 0x1e) < 0) {
              pcVar3 = (char *)FUN_00196590("%s, userhash=true",pcVar5);
              (*DAT_003624e0)(pcVar5);
              if (pcVar3 == (char *)0x0) {
                return 0x1b;
              }
            }
            *param_7 = pcVar3;
            sVar6 = strlen(pcVar3);
            *param_8 = sVar6;
            return 0;
          }
        }
      }
    }
  }
  return 0x1b;
}
