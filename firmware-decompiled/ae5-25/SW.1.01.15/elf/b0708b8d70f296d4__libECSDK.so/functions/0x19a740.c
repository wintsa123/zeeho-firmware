// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_001af08c、FUN_001a0fa8、FUN_001a1ae0、FUN_001a14e4、FUN_001af000，使用字符串 "Digest"，并访问全局量 LAB_001a1b72，根据条件分支处理。
// 名称：FUN_0019a740
// 地址：0x19a740
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019a740(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int local_554;
  char *local_534 [2];
  char *local_52c;
  undefined1 auStack_528 [256];
  undefined1 auStack_428 [1036];

  if (param_2 == 0) {
    piVar9 = (int *)(*param_1 + 0xc24);
  }
  else {
    piVar9 = (int *)(*param_1 + 0xc48);
  }
  iVar2 = thunk_FUN_001af08c("Digest",param_3,6);
  if (iVar2 == 0) {
    return 0x3d;
  }
  cVar1 = *(char *)(param_3 + 6);
  pcVar8 = (char *)(param_3 + 6);
  while ((cVar1 != '\0' && (iVar2 = FUN_001a0fa8(), iVar2 != 0))) {
    pcVar8 = pcVar8 + 1;
    cVar1 = *pcVar8;
  }
  iVar7 = *piVar9;
  iVar2 = 0;
  local_554 = 0;
  local_534[0] = pcVar8;
  FUN_001a1ae0(piVar9);
LAB_001a1b72:
  if (*local_534[0] != '\0') goto LAB_001a1be2;
LAB_001a1b78:
  iVar3 = FUN_001a14e4(local_534[0],auStack_528,auStack_428,local_534);
  do {
    if (iVar3 == 0) {
      if ((iVar7 != 0) && (-1 < (int)((uint)*(byte *)(piVar9 + 8) << 0x1f))) {
        return 0x3d;
      }
      if (*piVar9 == 0) {
        uVar5 = 0x3d;
      }
      else {
        uVar5 = 0;
      }
      return uVar5;
    }
    iVar4 = FUN_001af000(auStack_528,"nonce");
    if (iVar4 != 0) {
      (*DAT_003624e0)(*piVar9);
      iVar3 = (*DAT_003624e8)(auStack_428);
      *piVar9 = iVar3;
      goto joined_r0x001a1d56;
    }
    iVar4 = FUN_001af000(auStack_528,"stale");
    if (iVar4 != 0) {
      iVar3 = FUN_001af000(auStack_428,&DAT_002bee68);
      if (iVar3 != 0) {
        piVar9[7] = 1;
        *(byte *)(piVar9 + 8) = *(byte *)(piVar9 + 8) | 1;
      }
      goto LAB_001a1bb4;
    }
    iVar4 = FUN_001af000(auStack_528,"realm");
    if (iVar4 == 0) {
      pcVar8 = (char *)FUN_001af000(auStack_528,"opaque");
      if (pcVar8 != (char *)0x0) {
        (*DAT_003624e0)(piVar9[4]);
        iVar3 = (*DAT_003624e8)(auStack_428);
        piVar9[4] = iVar3;
        goto joined_r0x001a1d56;
      }
      iVar4 = FUN_001af000(auStack_528,&DAT_002cfcec);
      if (iVar4 != 0) {
        local_52c = pcVar8;
        pcVar8 = (char *)(*DAT_003624e8)(auStack_428);
        if (pcVar8 == (char *)0x0) {
          return 0x1b;
        }
        pcVar6 = strtok_r(pcVar8,",",&local_52c);
        while (pcVar6 != (char *)0x0) {
          iVar4 = FUN_001af000(pcVar6,"auth");
          if (iVar4 == 0) {
            iVar4 = FUN_001af000(pcVar6,"auth-int");
            if (iVar4 != 0) {
              iVar2 = iVar3;
            }
          }
          else {
            local_554 = iVar3;
          }
          pcVar6 = strtok_r((char *)0x0,",",&local_52c);
        }
        (*DAT_003624e0)(pcVar8);
        if (local_554 == 0) {
          if (iVar2 == 0) goto LAB_001a1bb4;
          (*DAT_003624e0)(piVar9[5]);
          iVar3 = (*DAT_003624e8)("auth-int");
          piVar9[5] = iVar3;
        }
        else {
          (*DAT_003624e0)(piVar9[5]);
          iVar3 = (*DAT_003624e8)("auth");
          piVar9[5] = iVar3;
        }
        goto joined_r0x001a1d56;
      }
      iVar3 = FUN_001af000(auStack_528,"algorithm");
      if (iVar3 == 0) {
        iVar3 = FUN_001af000(auStack_528,"userhash");
        if ((iVar3 != 0) && (iVar3 = FUN_001af000(auStack_428,&DAT_002bee68), iVar3 != 0)) {
          *(byte *)(piVar9 + 8) = *(byte *)(piVar9 + 8) | 2;
        }
      }
      else {
        (*DAT_003624e0)(piVar9[6]);
        iVar3 = (*DAT_003624e8)(auStack_428);
        piVar9[6] = iVar3;
        if (iVar3 == 0) {
          return 0x1b;
        }
        iVar3 = FUN_001af000(auStack_428,"MD5-sess");
        if (iVar3 == 0) {
          iVar3 = FUN_001af000(auStack_428,&DAT_002d9798);
          if (iVar3 == 0) {
            iVar3 = FUN_001af000(auStack_428,"SHA-256");
            if (iVar3 == 0) {
              iVar3 = FUN_001af000(auStack_428,"SHA-256-SESS");
              if (iVar3 == 0) {
                iVar3 = FUN_001af000(auStack_428,"SHA-512-256");
                if (iVar3 == 0) {
                  iVar3 = FUN_001af000(auStack_428,"SHA-512-256-SESS");
                  if (iVar3 == 0) {
                    return 0x3d;
                  }
                  piVar9[3] = 5;
                }
                else {
                  piVar9[3] = 4;
                }
              }
              else {
                piVar9[3] = 3;
              }
            }
            else {
              piVar9[3] = 2;
            }
          }
          else {
            piVar9[3] = 0;
          }
        }
        else {
          piVar9[3] = 1;
        }
      }
    }
    else {
      (*DAT_003624e0)(piVar9[2]);
      iVar3 = (*DAT_003624e8)(auStack_428);
      piVar9[2] = iVar3;
joined_r0x001a1d56:
      if (iVar3 == 0) {
        return 0x1b;
      }
    }
LAB_001a1bb4:
    cVar1 = *local_534[0];
    while( true ) {
      if (cVar1 == '\0') goto LAB_001a1b72;
      iVar3 = FUN_001a0fa8();
      if (iVar3 == 0) break;
      cVar1 = local_534[0][1];
      local_534[0] = local_534[0] + 1;
    }
    if (*local_534[0] != ',') goto LAB_001a1b72;
    do {
      local_534[0] = local_534[0] + 1;
      if (*local_534[0] == '\0') goto LAB_001a1b78;
LAB_001a1be2:
      iVar3 = FUN_001a0fa8();
    } while (iVar3 != 0);
    iVar3 = FUN_001a14e4(local_534[0],auStack_528,auStack_428,local_534);
  } while( true );
}
