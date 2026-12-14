// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008577c、FUN_00020a34，使用字符串 "NULL"，并访问全局量 LAB_00064142，根据条件分支处理。
// 名称：FUN_00064022
// 地址：0x64022
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00064022(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;

  pcVar5 = *(char **)(param_2 + 0x18);
  pcVar4 = *(char **)(param_2 + 0x1c);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "NULL";
  }
  else if ((*pcVar5 != '\0') &&
          ((((pcVar4 != (char *)0x0 && (*pcVar4 != '\0')) ||
            ((*(char **)(param_2 + 0x2c) != (char *)0x0 && (**(char **)(param_2 + 0x2c) != '\0'))))
           || ((*(char **)(param_2 + 0x4c) != (char *)0x0 && (**(char **)(param_2 + 0x4c) != '\0')))
           ))) {
    bVar10 = 0;
    do {
      if ((uint)*(byte *)(param_3 + 8) <= (uint)bVar10) {
        return 0;
      }
      iVar9 = *(int *)(param_3 + 0xc);
      iVar8 = (uint)bVar10 * 0xc;
      iVar7 = iVar9 + iVar8;
      if ((*(char **)(param_2 + 0x1c) != (char *)0x0) && (**(char **)(param_2 + 0x1c) != '\0')) {
        iVar2 = FUN_0008577c(0,*(undefined1 *)(iVar9 + iVar8));
        uVar6 = (uint)*(byte *)(iVar9 + iVar8);
        if (iVar2 == 0) {
          pcVar4 = "nai-realm-cred-username: EAP method not supported: %d";
        }
        else if (uVar6 == 0x15) {
LAB_00064142:
          if (*(char *)(iVar7 + 1) == '\0') {
            if (*(int *)(iVar7 + 4) == 0) {
              return iVar7;
            }
          }
          else {
            iVar2 = FUN_0008577c(0);
            if (iVar2 == 0) {
              uVar6 = (uint)*(byte *)(iVar7 + 1);
              pcVar4 = "nai-realm-cred-username: TTLS, but inner not supported: %d";
              goto LAB_0006411e;
            }
          }
          uVar6 = *(uint *)(iVar7 + 4);
          if (uVar6 < 5) {
LAB_0006416a:
            uVar6 = (uint)*(byte *)(iVar7 + 1);
            if ((uVar6 < 0x1b) && ((int)((0x4000041U >> uVar6) << 0x1f) < 0)) {
              return iVar7;
            }
            pcVar4 = "nai-realm-cred-username: inner-method not GTC or MSCHAPv2: %d";
          }
          else {
            pcVar4 = "nai-realm-cred-username: TTLS, inner-non-eap not supported: %d";
          }
        }
        else {
          if ((uVar6 == 0x19) || (uVar6 == 0x2b)) {
            if (*(char *)(iVar7 + 1) == '\0') {
LAB_000640a0:
              iVar2 = FUN_0008577c(0,0x1a);
              if (iVar2 == 0) {
                FUN_00020a34(param_1,2,&LAB_00115c9e_1);
                goto LAB_000640b6;
              }
            }
            else {
              iVar2 = FUN_0008577c(0);
              uVar6 = (uint)*(byte *)(iVar7 + 1);
              if (iVar2 == 0) {
                pcVar4 = "nai-realm-cred-username: PEAP/FAST: Inner method not supported: %d";
                goto LAB_0006411e;
              }
              if (uVar6 == 0) goto LAB_000640a0;
            }
            if (*(char *)(iVar9 + iVar8) == '\x15') goto LAB_00064142;
            goto LAB_0006416a;
          }
          pcVar4 = "nai-realm-cred-username: Method: %d is not TTLS, PEAP, or FAST";
        }
LAB_0006411e:
        FUN_00020a34(param_1,2,pcVar4,uVar6);
      }
LAB_000640b6:
      if (((*(char **)(param_2 + 0x2c) != (char *)0x0) && (**(char **)(param_2 + 0x2c) != '\0')) ||
         ((*(char **)(param_2 + 0x4c) != (char *)0x0 && (**(char **)(param_2 + 0x4c) != '\0')))) {
        iVar2 = FUN_0008577c(0,*(undefined1 *)(iVar9 + iVar8));
        if (iVar2 == 0) {
          pcVar4 = "nai-realm-cred-cert: Method not supported: %d";
        }
        else {
          if (*(char *)(iVar9 + iVar8) == '\r') {
            return iVar7;
          }
          pcVar4 = "nai-realm-cred-cert: Method not TLS: %d";
        }
        FUN_00020a34(param_1,2,pcVar4);
      }
      bVar10 = bVar10 + 1;
    } while( true );
  }
  puVar3 = *(undefined1 **)(param_2 + 0x2c);
  puVar1 = *(undefined1 **)(param_2 + 0x4c);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "NULL";
  }
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = &LAB_0010a304_1;
  }
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &LAB_0010a304_1;
  }
  FUN_00020a34(param_1,2,
               "nai-realm-find-eap: incomplete cred info: username: %s  password: %s private_key: %s key_id: %s"
               ,pcVar5,pcVar4,puVar3,puVar1);
  return 0;
}
