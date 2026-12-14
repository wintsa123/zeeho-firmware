// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024d38、FUN_00020e30、strlen、FUN_00026150、FUN_0003cdc0，使用字符串 "Remembering we are in dir "%s""，并访问全局量 LAB_00029956，按多分支选择处理路径。
// 名称：FUN_0002978c
// 地址：0x2978c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0002978c(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int iVar13;
  undefined8 uVar14;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int local_44;
  char *local_40;
  uint local_3c;
  undefined1 auStack_38 [4];
  int local_34 [2];

  puVar11 = *(undefined4 **)(param_1 + 0x10c);
  iVar9 = *(int *)(param_1 + 0xc);
  local_40 = (char *)0x0;
  local_3c = 0;
  if (puVar11 == (undefined4 *)0x0) {
    return 0;
  }
  iVar13 = iVar9 + 0x248;
  switch(param_2) {
  case 0:
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x17:
  case 0x19:
  case 0x1e:
  case 0x24:
  case 0x3f:
  case 0x4e:
    if (param_3 != 0) goto switchD_000297c4_caseD_1;
    if ((int)((uint)*(byte *)(param_1 + 0xb98) << 0x19) < 0) {
      iVar2 = 0;
      goto LAB_00029956;
    }
LAB_00029828:
    iVar2 = FUN_00024d38(*puVar11,0,&local_40,&local_3c,3);
    if (iVar2 != 0) goto LAB_0002998c;
    if ((*(char *)(param_1 + 0x490) == '\x02') && (*local_40 == '/')) {
      (*DAT_00075874)();
      pcVar12 = *(char **)(iVar9 + 0x2a8);
LAB_00029892:
      if (pcVar12 != (char *)0x0) {
        FUN_00020e30(param_1,"Remembering we are in dir \"%s\"");
      }
    }
    else {
      (*DAT_00075874)(*(undefined4 *)(iVar9 + 0x2a8));
      uVar5 = local_3c;
      if ((*(byte *)(iVar9 + 0x2e2) & 0x10) == 0) {
        uVar8 = *(byte *)(iVar9 + 0x2e2) & 0x10;
        if (*(char *)(param_1 + 0x490) != '\x02') {
          uVar8 = local_3c;
          if (*(char **)(iVar9 + 0x29c) != (char *)0x0) {
            sVar3 = strlen(*(char **)(iVar9 + 0x29c));
            uVar8 = uVar5 - sVar3;
          }
        }
        local_40[uVar8] = '\0';
        *(char **)(iVar9 + 0x2a8) = local_40;
        pcVar12 = local_40;
        local_3c = uVar8;
        goto LAB_00029892;
      }
      (*DAT_00075874)(local_40);
      *(undefined4 *)(iVar9 + 0x2a8) = 0;
    }
    FUN_00026150(iVar13);
    if (*(int *)(iVar9 + 0x10c) != -1) {
      if (((-1 < (int)((uint)*(byte *)(iVar9 + 0x2e2) << 0x1e)) ||
          (*(int *)(param_1 + 0x8c) < (int)(uint)(*(int *)(param_1 + 0x88) == 0))) ||
         (iVar4 = FUN_0003cdc0(param_1,iVar13,"%s",&DAT_0005b3f0), iVar4 == 0)) {
        FUN_0001cafc(param_1,1);
        FUN_0001caf0(param_1,iVar9,1);
        goto LAB_000298ca;
      }
      uVar6 = curl_easy_strerror();
      FUN_00020dc4(param_1,"Failure sending ABOR command: %s",uVar6);
      *(byte *)(iVar9 + 0x2e2) = *(byte *)(iVar9 + 0x2e2) & 0xfb;
      FUN_0001e740(iVar9,1);
      iVar2 = iVar4;
      goto LAB_000299c6;
    }
LAB_000298ca:
    if (((puVar11[2] == 0) && ((int)((uint)*(byte *)(iVar9 + 0x2e2) << 0x1d) < 0)) &&
       (*(char *)(iVar9 + 600) != '\0')) {
      if (param_3 == 0) {
        uVar14 = *(undefined8 *)(iVar9 + 0x270);
        *(undefined4 *)(iVar9 + 0x270) = 60000;
        *(undefined4 *)(iVar9 + 0x274) = 0;
        FUN_00049440();
        *(undefined4 *)(iVar9 + 0x268) = local_50;
        *(undefined4 *)(iVar9 + 0x26c) = uStack_4c;
        iVar4 = FUN_00027ec4(param_1,&local_48,&local_44);
        *(undefined8 *)(iVar9 + 0x270) = uVar14;
        if (local_48 == 0 && iVar4 == 0x1c) {
          FUN_00020dc4(param_1,"control connection looks dead");
          *(byte *)(iVar9 + 0x2e2) = *(byte *)(iVar9 + 0x2e2) & 0xfb;
          FUN_0001e740(iVar9,1);
LAB_00029c82:
          (*DAT_00075874)(puVar11[1]);
          puVar11[1] = 0;
          return iVar4;
        }
        if (iVar4 != 0) goto LAB_00029c82;
        if ((int)((uint)*(byte *)(iVar9 + 0x2e2) << 0x1e) < 0) {
          if ((int)(uint)(*(int *)(param_1 + 0x88) == 0) <= *(int *)(param_1 + 0x8c)) {
            FUN_00020e30(param_1,"partial download completed, closing connection");
            FUN_0001e740(iVar9,1);
            return 0;
          }
        }
        else if (local_44 != 0xfa) {
          if (local_44 == 0x228) {
            iVar2 = 0x46;
            FUN_00020dc4(param_1,"Exceeded storage allocation");
          }
          else {
            if (local_44 == 0xe2) goto LAB_000298de;
            iVar2 = 0x12;
            FUN_00020dc4(param_1,"server did not report OK, got %d");
          }
          break;
        }
LAB_000298de:
        if ((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1b) < 0) {
          iVar4 = *(int *)(param_1 + 0xac0);
          iVar7 = *(int *)(param_1 + 0xac4);
          if (iVar7 != -1 || iVar4 != -1) {
            if (((iVar7 != *(int *)(param_1 + 0x9c) || iVar4 != *(int *)(param_1 + 0x98)) &&
                (-1 < (int)((uint)*(byte *)(param_1 + 0x673) << 0x1b))) && (puVar11[2] == 0)) {
              iVar2 = 0x12;
              FUN_00020dc4(param_1,"Uploaded unaligned file size (%lld out of %lld bytes)",
                           *(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c),iVar4,iVar7);
              break;
            }
          }
        }
        else {
          uVar5 = *(uint *)(param_1 + 0x80);
          iVar4 = *(int *)(param_1 + 0x84);
          if (iVar4 != -1 || uVar5 != 0xffffffff) {
            uVar8 = *(uint *)(param_1 + 0x90);
            iVar7 = *(int *)(param_1 + 0x94);
            if (((iVar4 == iVar7 && uVar5 == uVar8) ||
                (iVar7 == iVar4 + *(int *)(param_1 + 0xa7c) +
                          (uint)CARRY4(uVar5,*(uint *)(param_1 + 0xa78)) &&
                 uVar8 == uVar5 + *(uint *)(param_1 + 0xa78))) ||
               (iVar7 == *(int *)(param_1 + 0x8c) && uVar8 == *(uint *)(param_1 + 0x88))) {
              if (((int)((uint)*(byte *)(iVar9 + 0x2e2) << 0x1e) < 0) ||
                 (iVar4 < (int)(uint)(uVar5 == 0) || (uVar8 != 0 || iVar7 != 0))) goto LAB_00029a80;
              iVar2 = 0x13;
              FUN_00020dc4(param_1,"No data was received");
            }
            else {
              iVar2 = 0x12;
              FUN_00020dc4(param_1,"Received only partial file: %lld bytes",uVar8,iVar7);
            }
            break;
          }
        }
LAB_00029a80:
        puVar11[2] = 0;
        *(byte *)(iVar9 + 0x2e2) = *(byte *)(iVar9 + 0x2e2) & 0xfd;
        if (param_2 == 0) {
          puVar10 = *(undefined4 **)(param_1 + 0x49c);
          if (puVar10 != (undefined4 *)0x0) {
            do {
              pcVar12 = (char *)*puVar10;
              if (pcVar12 != (char *)0x0) {
                cVar1 = *pcVar12;
                if (cVar1 == '*') {
                  pcVar12 = pcVar12 + 1;
                }
                local_34[0] = param_2;
                iVar4 = FUN_0003cdc0(param_1,iVar13,"%s",pcVar12);
                if (iVar4 == 0) {
                  FUN_00049440(&local_50);
                  *(undefined4 *)(iVar9 + 0x268) = local_50;
                  *(undefined4 *)(iVar9 + 0x26c) = uStack_4c;
                  iVar4 = FUN_00027ec4(param_1,auStack_38,local_34);
                  if (iVar4 == 0) {
                    if ((cVar1 == '*') || (local_34[0] < 400)) goto LAB_00029c12;
                    FUN_00020dc4(param_1,"QUOT string not accepted: %s",pcVar12);
                    iVar2 = 0x15;
                    break;
                  }
                }
                iVar2 = iVar4;
                break;
              }
LAB_00029c12:
              puVar10 = (undefined4 *)puVar10[1];
            } while (puVar10 != (undefined4 *)0x0);
          }
        }
        goto LAB_000299ea;
      }
    }
    else if (param_3 == 0) goto LAB_000298de;
    break;
  default:
switchD_000297c4_caseD_1:
    *(byte *)(iVar9 + 0x2e2) = *(byte *)(iVar9 + 0x2e2) & 0xeb | 0x10;
    FUN_0001e740(iVar9,1);
    iVar2 = param_2;
    if ((int)((uint)*(byte *)(param_1 + 0xb98) << 0x19) < 0) {
LAB_00029956:
      if ((*(int *)(param_1 + 0x624) != 0) && (*(int *)(iVar9 + 0x29c) != 0)) {
        FUN_0003bd58(param_1,1);
        (**(code **)(param_1 + 0x624))(*(undefined4 *)(param_1 + 0x630));
        FUN_0003bd58(param_1,0);
      }
      *(undefined8 *)(iVar9 + 0x2c0) = 0xff;
    }
    if (iVar2 == 0) goto LAB_00029828;
LAB_0002998c:
    *(byte *)(iVar9 + 0x2e2) = *(byte *)(iVar9 + 0x2e2) & 0xfb;
    FUN_0001e740(iVar9,1);
    (*DAT_00075874)(*(undefined4 *)(iVar9 + 0x2a8));
    *(undefined4 *)(iVar9 + 0x2a8) = 0;
    FUN_00026150(iVar13);
    if (*(int *)(iVar9 + 0x10c) == -1) {
      puVar11[2] = 0;
      *(byte *)(iVar9 + 0x2e2) = *(byte *)(iVar9 + 0x2e2) & 0xfd;
      goto LAB_000299ea;
    }
LAB_000299c6:
    FUN_0001cafc(param_1,1);
    FUN_0001caf0(param_1,iVar9,1);
  }
  puVar11[2] = 0;
  *(byte *)(iVar9 + 0x2e2) = *(byte *)(iVar9 + 0x2e2) & 0xfd;
LAB_000299ea:
  (*DAT_00075874)(puVar11[1]);
  puVar11[1] = 0;
  return iVar2;
}
