// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strnequal、FUN_000512ec、FUN_00050d34、curl_strequal、strtok_r，使用字符串 "Digest"，并访问全局量 LAB_0005137e，根据条件分支处理。
// 名称：FUN_00032248
// 地址：0x32248
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00032248(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  char cVar7;
  int *piVar8;
  int local_564;
  int local_560;
  char *local_534 [2];
  char *local_52c;
  undefined1 auStack_528 [256];
  undefined1 auStack_428 [1028];

  piVar8 = (int *)(param_1 + 0x874);
  if (param_2 == 0) {
    piVar8 = (int *)(param_1 + 0x854);
  }
  iVar1 = curl_strnequal(param_3,"Digest",6);
  if ((iVar1 == 0) || (cVar7 = *(char *)(param_3 + 6), cVar7 != ' ' && cVar7 != '\t')) {
    return 0x3d;
  }
  local_534[0] = (char *)(param_3 + 6);
  while ((cVar7 != '\0' && (cVar7 == '\t' || cVar7 == ' '))) {
    local_534[0] = local_534[0] + 1;
    cVar7 = *local_534[0];
  }
  iVar1 = *piVar8;
  local_560 = 0;
  local_564 = 0;
  FUN_000512ec(piVar8);
LAB_0005137e:
  cVar7 = *local_534[0];
  if (cVar7 == '\0') goto LAB_00051396;
  do {
    if (cVar7 != '\t' && cVar7 != ' ') goto LAB_00051396;
    while( true ) {
      local_534[0] = local_534[0] + 1;
      cVar7 = *local_534[0];
      if (cVar7 != '\0') break;
LAB_00051396:
      iVar2 = FUN_00050d34(local_534[0],auStack_528,auStack_428,local_534);
      if (iVar2 == 0) {
        if (((iVar1 != 0) && (-1 < (int)((uint)*(byte *)((int)piVar8 + 0x1d) << 0x1f))) ||
           (*piVar8 == 0)) {
          return 0x3d;
        }
        if (piVar8[4] != 0) {
          return 0;
        }
        if ((*(byte *)(piVar8 + 7) & 1) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0x3d;
        }
        return uVar6;
      }
      iVar3 = curl_strequal(auStack_528,"nonce");
      if (iVar3 != 0) {
        (*DAT_00075874)(*piVar8);
        iVar2 = (*DAT_0007587c)(auStack_428);
        *piVar8 = iVar2;
        goto joined_r0x0005149c;
      }
      iVar3 = curl_strequal(auStack_528,"stale");
      if (iVar3 != 0) {
        iVar2 = curl_strequal(auStack_428,&DAT_000618c0);
        if (iVar2 != 0) {
          piVar8[6] = 1;
          *(byte *)((int)piVar8 + 0x1d) = *(byte *)((int)piVar8 + 0x1d) | 1;
        }
        goto LAB_0005149e;
      }
      iVar3 = curl_strequal(auStack_528,"realm");
      if (iVar3 == 0) {
        pcVar4 = (char *)curl_strequal(auStack_528,"opaque");
        if (pcVar4 != (char *)0x0) {
          (*DAT_00075874)(piVar8[3]);
          iVar2 = (*DAT_0007587c)(auStack_428);
          piVar8[3] = iVar2;
          goto joined_r0x0005149c;
        }
        iVar3 = curl_strequal(auStack_528,&DAT_000618d8);
        if (iVar3 != 0) {
          local_52c = pcVar4;
          pcVar4 = (char *)(*DAT_0007587c)(auStack_428);
          if (pcVar4 == (char *)0x0) {
            return 0x1b;
          }
          pcVar5 = strtok_r(pcVar4,",",&local_52c);
          if (pcVar5 != (char *)0x0) {
            do {
              cVar7 = *pcVar5;
              while ((cVar7 != '\0' && (cVar7 == '\t' || cVar7 == ' '))) {
                pcVar5 = pcVar5 + 1;
                cVar7 = *pcVar5;
              }
              iVar3 = curl_strequal(pcVar5,"auth");
              if (iVar3 == 0) {
                iVar3 = curl_strequal(pcVar5,"auth-int");
                if (iVar3 != 0) {
                  local_560 = iVar2;
                }
              }
              else {
                local_564 = iVar2;
              }
              pcVar5 = strtok_r((char *)0x0,",",&local_52c);
            } while (pcVar5 != (char *)0x0);
          }
          (*DAT_00075874)(pcVar4);
          if (local_564 == 0) {
            if (local_560 == 0) goto LAB_0005149e;
            (*DAT_00075874)(piVar8[4]);
            iVar2 = (*DAT_0007587c)("auth-int");
            piVar8[4] = iVar2;
          }
          else {
            (*DAT_00075874)(piVar8[4]);
            iVar2 = (*DAT_0007587c)("auth");
            piVar8[4] = iVar2;
          }
          goto joined_r0x0005149c;
        }
        iVar2 = curl_strequal(auStack_528,"algorithm");
        if (iVar2 == 0) {
          iVar2 = curl_strequal(auStack_528,"userhash");
          if ((iVar2 != 0) && (iVar2 = curl_strequal(auStack_428,&DAT_000618c0), iVar2 != 0)) {
            *(byte *)((int)piVar8 + 0x1d) = *(byte *)((int)piVar8 + 0x1d) | 2;
          }
        }
        else {
          (*DAT_00075874)(piVar8[5]);
          iVar2 = (*DAT_0007587c)(auStack_428);
          piVar8[5] = iVar2;
          if (iVar2 == 0) {
            return 0x1b;
          }
          iVar2 = curl_strequal(auStack_428,"MD5-sess");
          if (iVar2 == 0) {
            iVar2 = curl_strequal(auStack_428,"MD5");
            if (iVar2 == 0) {
              iVar2 = curl_strequal(auStack_428,"SHA-256");
              if (iVar2 == 0) {
                iVar2 = curl_strequal(auStack_428,"SHA-256-SESS");
                if (iVar2 == 0) {
                  iVar2 = curl_strequal(auStack_428,"SHA-512-256");
                  if (iVar2 == 0) {
                    iVar2 = curl_strequal(auStack_428,"SHA-512-256-SESS");
                    if (iVar2 == 0) {
                      return 0x3d;
                    }
                    *(undefined1 *)(piVar8 + 7) = 5;
                  }
                  else {
                    *(undefined1 *)(piVar8 + 7) = 4;
                  }
                }
                else {
                  *(undefined1 *)(piVar8 + 7) = 3;
                }
              }
              else {
                *(undefined1 *)(piVar8 + 7) = 2;
              }
            }
            else {
              *(undefined1 *)(piVar8 + 7) = 0;
            }
          }
          else {
            *(undefined1 *)(piVar8 + 7) = 1;
          }
        }
      }
      else {
        (*DAT_00075874)(piVar8[2]);
        iVar2 = (*DAT_0007587c)(auStack_428);
        piVar8[2] = iVar2;
joined_r0x0005149c:
        if (iVar2 == 0) {
          return 0x1b;
        }
      }
LAB_0005149e:
      cVar7 = *local_534[0];
      while( true ) {
        if (cVar7 == '\0') goto LAB_0005137e;
        if (cVar7 != '\t' && cVar7 != ' ') break;
        local_534[0] = local_534[0] + 1;
        cVar7 = *local_534[0];
      }
      if (cVar7 != ',') goto LAB_0005137e;
    }
  } while( true );
}
