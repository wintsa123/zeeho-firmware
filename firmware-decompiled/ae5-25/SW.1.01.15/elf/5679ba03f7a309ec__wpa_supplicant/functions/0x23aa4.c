// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、free、FUN_00020a34、FUN_000257a0、u，使用字符串 "SCS: Drop received response due to no ongoing…"，并访问全局量 LAB_00023bac，根据条件分支处理。
// 名称：FUN_00023aa4
// 地址：0x23aa4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00023aa4(int param_1,undefined1 *param_2,char *param_3,uint param_4)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;

  if (param_4 < 2) {
    return;
  }
  if (*(char *)(param_1 + 0x10c4) == '\0') {
    FUN_000204c8(3,"SCS: Drop received response due to no ongoing request");
    return;
  }
  if (*(char *)(param_1 + 0x10b8) == *param_3) {
    if (((byte)param_3[1] != 0) && (uVar3 = (uint)(byte)param_3[1] * 3, uVar3 <= param_4 - 2)) {
      pcVar5 = param_3 + uVar3;
      piVar9 = (int *)(param_1 + 0x10bc);
      do {
        sVar2 = *(short *)(param_3 + 3);
        cVar1 = param_3[2];
        for (piVar4 = (int *)*piVar9; piVar4 != piVar9; piVar4 = (int *)*piVar4) {
          if ((char)piVar4[2] == cVar1) {
            if (sVar2 == 0) {
              piVar4[3] = 1;
            }
            else {
              iVar6 = *piVar4;
              piVar8 = (int *)piVar4[1];
              *(int **)(iVar6 + 4) = piVar8;
              *piVar8 = iVar6;
              free(piVar4);
            }
            FUN_00020a34(param_1,3,
                         "CTRL-EVENT-SCS-RESULT bssid=%02x:%02x:%02x:%02x:%02x:%02x SCSID=%u status_code=%u"
                         ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],cVar1,
                         sVar2);
            goto LAB_00023bac;
          }
        }
        FUN_000204c8(3,"SCS: SCS ID invalid %u",cVar1);
LAB_00023bac:
        param_3 = param_3 + 3;
        if (pcVar5 == param_3) {
          FUN_000257a0(&LAB_000232f4_1,param_1,0);
          *(undefined1 *)(param_1 + 0x10c4) = 0;
          piVar4 = *(int **)(param_1 + 0x10bc);
          piVar8 = (int *)**(int **)(param_1 + 0x10bc);
          while (piVar4 != piVar9) {
            if (piVar4[3] != 1) {
              FUN_00020a34(param_1,3,
                           "CTRL-EVENT-SCS-RESULT bssid=%02x:%02x:%02x:%02x:%02x:%02x SCSID=%u status_code=response_not_received"
                           ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                           (char)piVar4[2]);
              iVar6 = *piVar4;
              piVar7 = (int *)piVar4[1];
              *(int **)(iVar6 + 4) = piVar7;
              *piVar7 = iVar6;
              free(piVar4);
            }
            piVar4 = piVar8;
            piVar8 = (int *)*piVar8;
          }
          return;
        }
      } while( true );
    }
    pcVar5 = "SCS: Drop received frame due to invalid count: %u (remaining %zu octets)";
  }
  else {
    pcVar5 = "SCS: Drop received frame due to dialog token mismatch: received:%u expected:%u";
  }
  FUN_000204c8(3,pcVar5);
  return;
}
