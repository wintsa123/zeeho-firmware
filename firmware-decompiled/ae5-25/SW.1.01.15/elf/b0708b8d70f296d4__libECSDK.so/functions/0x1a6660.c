// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN_001a0fa8、thunk_FUN_001af08c、FUN_001af000、FUN_001a63d4，使用字符串 "Host:"，并访问全局量 LAB_001a67e8，根据条件分支处理。
// 名称：FUN_001a6660
// 地址：0x1a6660
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a6660(int *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint local_44;
  uint local_38;
  undefined4 *local_34;
  int *local_30 [3];

  iVar10 = *param_1;
  if (param_2 == 0) {
    local_38 = (uint)((*(ushort *)(param_1 + 0x95) & 0x8040) == 0x40);
    if (local_38 == 0) {
      local_30[0] = *(int **)(iVar10 + 0x658);
      local_38 = 1;
    }
    else {
      local_30[0] = *(int **)(iVar10 + 0x658);
      if ((int)((uint)*(byte *)(iVar10 + 0xa6c) << 0x1b) < 0) {
        local_38 = 2;
        local_30[1] = (int *)*(undefined4 *)(iVar10 + 0x65c);
      }
    }
  }
  else {
    if ((int)((uint)*(byte *)(iVar10 + 0xa6c) << 0x1b) < 0) {
      local_30[0] = *(int **)(iVar10 + 0x65c);
    }
    else {
      local_30[0] = *(int **)(iVar10 + 0x658);
    }
    local_38 = 1;
  }
  local_44 = 0;
  piVar9 = local_30[0];
  local_34 = param_3;
  do {
    while (piVar9 == (int *)0x0) {
      local_44 = local_44 + 1;
      if (local_38 == local_44) {
        return 0;
      }
      piVar9 = local_30[local_44];
    }
    pcVar7 = (char *)*piVar9;
    pcVar3 = strchr(pcVar7,0x3a);
    if (pcVar3 == (char *)0x0) {
      pcVar7 = strchr(pcVar7,0x3b);
      if (pcVar7 != (char *)0x0) {
        pcVar3 = pcVar7 + 1;
        cVar1 = pcVar7[1];
        pcVar6 = pcVar3;
        while (cVar1 != '\0') {
          iVar4 = FUN_001a0fa8();
          if (iVar4 == 0) {
            if (*pcVar6 != '\0') goto LAB_001a67e8;
            break;
          }
          pcVar6 = pcVar6 + 1;
          cVar1 = *pcVar6;
        }
        if (pcVar6[-1] != ';') {
          cVar1 = pcVar7[1];
          goto joined_r0x001a68fe;
        }
        iVar4 = (*DAT_003624e8)(*piVar9);
        puVar2 = local_34;
        if (iVar4 == 0) {
          if (local_34 == (undefined4 *)0x0) {
            return 0x1b;
          }
          (*DAT_003624e0)(*local_34);
          (*DAT_003624e0)(puVar2);
          return 0x1b;
        }
        pcVar6[iVar4 + (-1 - *piVar9)] = ':';
        pcVar6 = pcVar6 + iVar4 + (-1 - *piVar9);
        if (pcVar6 == (char *)0x0) goto LAB_001a67e8;
        pcVar3 = pcVar6 + 1;
        iVar8 = iVar4;
        if (pcVar6[1] != '\0') goto LAB_001a6712;
LAB_001a6726:
        if ((param_1[0xaa] == 0) || (iVar5 = thunk_FUN_001af08c("Host:",iVar4,5), iVar5 == 0)) {
          iVar5 = *(int *)(iVar10 + 0x7fc);
          if (iVar5 == 3) {
            iVar5 = thunk_FUN_001af08c("Content-Type:",iVar4,0xd);
            if (iVar5 != 0) goto LAB_001a67da;
            iVar5 = *(int *)(iVar10 + 0x7fc);
          }
          if (((((iVar5 != 4) || (iVar5 = thunk_FUN_001af08c("Content-Type:",iVar4,0xd), iVar5 == 0)
                ) && ((-1 < (int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1f) ||
                      (iVar5 = thunk_FUN_001af08c("Content-Length:",iVar4,0xf), iVar5 == 0)))) &&
              (((param_1[0xad] == 0 ||
                (iVar5 = thunk_FUN_001af08c("Connection:",iVar4,0xb), iVar5 == 0)) &&
               ((param_1[0x61] < 0x14 ||
                (iVar5 = thunk_FUN_001af08c("Transfer-Encoding:",iVar4,0x12), iVar5 == 0)))))) &&
             ((((iVar5 = thunk_FUN_001af08c("Authorization:",iVar4,0xe), iVar5 == 0 &&
                (iVar5 = thunk_FUN_001af08c("Cookie:",iVar4,7), iVar5 == 0)) ||
               (-1 < (int)((uint)*(byte *)(iVar10 + 0xe64) << 0x1e))) ||
              (((*(int *)(iVar10 + 0xbe0) == 0 ||
                ((int)((uint)*(byte *)(iVar10 + 0xa6e) << 0x1c) < 0)) ||
               (iVar5 = FUN_001af000(*(int *)(iVar10 + 0xbe0),param_1[0x27]), iVar5 != 0)))))) {
            iVar4 = FUN_001a63d4(&local_34,"%s\r\n",iVar4);
            if (iVar8 != 0) {
              (*DAT_003624e0)(iVar8);
            }
            if (iVar4 != 0) {
              return iVar4;
            }
            goto LAB_001a67e8;
          }
        }
LAB_001a67da:
        if (iVar8 != 0) {
          (*DAT_003624e0)(iVar8);
        }
      }
    }
    else {
      cVar1 = pcVar3[1];
      pcVar3 = pcVar3 + 1;
joined_r0x001a68fe:
      iVar8 = 0;
      if (cVar1 != '\0') {
LAB_001a6712:
        do {
          iVar4 = FUN_001a0fa8();
          if (iVar4 == 0) {
            if (*pcVar3 != '\0') {
              if (iVar8 != 0) goto LAB_001a680a;
              iVar4 = *piVar9;
              goto LAB_001a6726;
            }
            break;
          }
          pcVar3 = pcVar3 + 1;
        } while (*pcVar3 != '\0');
        if (iVar8 != 0) {
LAB_001a680a:
          iVar4 = iVar8;
          goto LAB_001a6726;
        }
      }
    }
LAB_001a67e8:
    piVar9 = (int *)piVar9[1];
  } while( true );
}
