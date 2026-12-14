// 功能：实现 decode：解析输入并执行相应处理流程；调用 service_utils::Uevent::decode、strdup、FUN_00013aba、atoi、strcmp，使用字符串 "ACTION="，并访问全局量 LAB_00013d86，根据条件分支处理。
// 名称：decode
// 地址：0x13d7c
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::Uevent::decode(char*, int) */

undefined4 service_utils::Uevent::decode(char *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  int in_r2;
  char *pcVar7;
  int iVar8;
  char *pcVar9;

  if (in_r2 == 0) {
LAB_00013d86:
    uVar3 = 0;
  }
  else {
    pcVar7 = (char *)(param_2 + in_r2);
    bVar2 = true;
    pcVar7[-1] = '\0';
    iVar6 = 0;
    while ((uint)param_2 < pcVar7) {
      pcVar9 = (char *)param_2;
      iVar8 = iVar6;
      if (bVar2) {
        pcVar4 = (char *)param_2;
        while( true ) {
          cVar1 = *pcVar4;
          if (cVar1 == '@') break;
          pcVar4 = pcVar4 + 1;
          if (cVar1 == '\0') goto LAB_00013d86;
        }
        pcVar4 = strdup(pcVar4 + 1);
        *(char **)(param_1 + 8) = pcVar4;
      }
      else {
        pcVar4 = (char *)FUN_00013aba(param_2,pcVar7,"ACTION=",7);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = (char *)FUN_00013aba(param_2,pcVar7,"SEQNUM=",7);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = (char *)FUN_00013aba(param_2,pcVar7,"SUBSYSTEM=",10);
            if (pcVar4 == (char *)0x0) {
              if (iVar6 < 0x20) {
                do {
                  pcVar4 = pcVar9;
                  pcVar9 = pcVar4 + 1;
                } while (*pcVar4 != '=');
                *pcVar4 = '\0';
                pcVar4 = strdup((char *)param_2);
                iVar8 = iVar6 + 1;
                *(char **)(param_1 + iVar6 * 4 + 0x14) = pcVar4;
                pcVar4 = strdup(pcVar9);
                *(char **)(param_1 + iVar6 * 4 + 0x94) = pcVar4;
              }
            }
            else {
              pcVar4 = strdup(pcVar4);
              *(char **)(param_1 + 0x10) = pcVar4;
            }
          }
          else {
            iVar6 = atoi(pcVar4);
            *(int *)(param_1 + 4) = iVar6;
          }
        }
        else {
          iVar6 = strcmp(pcVar4,"add");
          if (iVar6 == 0) {
            uVar3 = 1;
          }
          else {
            iVar6 = strcmp(pcVar4,"remove");
            if (iVar6 == 0) {
              uVar3 = 2;
            }
            else {
              iVar6 = strcmp(pcVar4,"change");
              if (iVar6 == 0) {
                uVar3 = 3;
              }
              else {
                iVar6 = strcmp(pcVar4,"move");
                if (iVar6 == 0) {
                  uVar3 = 4;
                }
                else {
                  iVar6 = strcmp(pcVar4,"online");
                  if (iVar6 == 0) {
                    uVar3 = 5;
                  }
                  else {
                    iVar6 = strcmp(pcVar4,"offline");
                    if (iVar6 != 0) goto LAB_00013dc8;
                    uVar3 = 6;
                  }
                }
              }
            }
          }
          *(undefined4 *)(param_1 + 0xc) = uVar3;
        }
      }
LAB_00013dc8:
      sVar5 = strlen(pcVar9);
      bVar2 = false;
      iVar6 = iVar8;
      param_2 = (int)(pcVar9 + sVar5 + 1);
    }
    uVar3 = 1;
    *(int *)(param_1 + 0x114) = iVar6;
  }
  return uVar3;
}
