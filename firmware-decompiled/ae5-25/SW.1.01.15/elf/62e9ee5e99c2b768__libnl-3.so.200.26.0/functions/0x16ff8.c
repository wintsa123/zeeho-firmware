// 功能：实现 nl_addr2str：处理相关业务逻辑；调用 snprintf、inet_ntop、strlen、strncat、FUN_0001b13c，使用字符串 "none"，并访问全局量 LAB_0001701a，按多分支选择处理路径。
// 名称：nl_addr2str
// 地址：0x16ff8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * nl_addr2str(int *param_1,char *param_2,socklen_t param_3)

{
  ushort uVar1;
  size_t sVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  socklen_t sVar6;
  uint uVar7;
  socklen_t sVar8;
  byte *pbVar9;
  byte *pbVar10;
  char acStack_38 [20];

  if (param_1 == (int *)0x0) {
    snprintf(param_2,param_3,"none");
    return param_2;
  }
  iVar5 = param_1[2];
  if (iVar5 == 0) {
    snprintf(param_2,param_3,"none");
    goto LAB_0001701a;
  }
  switch(*param_1) {
  case 2:
    inet_ntop(2,param_1 + 5,param_2,param_3);
    break;
  default:
    snprintf(param_2,param_3,"%02x",(uint)*(byte *)(param_1 + 5));
    if (1 < (uint)param_1[2]) {
      pbVar10 = (byte *)(param_1 + 5);
      do {
        snprintf(acStack_38,0x10,":%02x",(uint)pbVar10[1]);
        sVar2 = strlen(param_2);
        pbVar9 = pbVar10 + (-0x12 - (int)param_1);
        strncat(param_2,acStack_38,(param_3 - 1) - sVar2);
        pbVar10 = pbVar10 + 1;
      } while (pbVar9 < (byte *)param_1[2]);
    }
    break;
  case 10:
    inet_ntop(10,param_1 + 5,param_2,param_3);
    break;
  case 0xc:
    if ((iVar5 == 2) && (param_3 != 0)) {
      uVar1 = *(ushort *)(param_1 + 5);
      uVar7 = (uint)(uVar1 >> 10);
      if (uVar1 < 0x2800) {
        sVar6 = 1;
        iVar5 = 0;
        pcVar3 = param_2;
      }
      else {
        *param_2 = (char)(uVar7 / 10) + '0';
        if (param_3 == 1) break;
        uVar7 = uVar7 % 10;
        iVar5 = 1;
        sVar6 = 2;
        pcVar3 = param_2 + 1;
      }
      *pcVar3 = (char)uVar7 + '0';
      if (param_3 != sVar6) {
        sVar8 = iVar5 + 2;
        pcVar3 = param_2 + sVar8;
        param_2[sVar6] = '.';
        if (param_3 != sVar8) {
          uVar7 = uVar1 & 0x3ff;
          if (uVar7 < 1000) {
            if (99 < uVar7) {
              cVar4 = (char)(uVar7 / 100);
              goto LAB_0001717c;
            }
            if (9 < uVar7) {
              cVar4 = (char)(uVar7 / 10);
              goto LAB_000171b2;
            }
LAB_000171d6:
            *pcVar3 = (char)uVar7 + '0';
            if (param_3 != sVar8 + 1) {
              param_2[sVar8 + 1] = '\0';
            }
          }
          else {
            sVar8 = iVar5 + 3;
            *pcVar3 = '1';
            if (param_3 != sVar8) {
              pcVar3 = param_2 + sVar8;
              uVar7 = uVar7 % 1000;
              cVar4 = (char)(uVar7 / 100);
LAB_0001717c:
              sVar8 = sVar8 + 1;
              *pcVar3 = cVar4 + '0';
              if (param_3 != sVar8) {
                pcVar3 = param_2 + sVar8;
                uVar7 = uVar7 % 100;
                cVar4 = (char)(uVar7 / 10);
LAB_000171b2:
                sVar8 = sVar8 + 1;
                *pcVar3 = cVar4 + '0';
                if (param_3 != sVar8) {
                  pcVar3 = param_2 + sVar8;
                  uVar7 = uVar7 % 10;
                  goto LAB_000171d6;
                }
              }
            }
          }
        }
      }
      break;
    }
    goto LAB_00017022;
  case 0x1c:
    FUN_0001b13c(0x1c,param_1 + 5,param_2,param_3);
  }
LAB_0001701a:
  if (*param_1 != 0x1c) {
    iVar5 = param_1[2];
LAB_00017022:
    if (param_1[3] != iVar5 * 8) {
      snprintf(acStack_38,0x10,"/%u");
      sVar2 = strlen(param_2);
      strncat(param_2,acStack_38,(param_3 - 1) - sVar2);
    }
  }
  return param_2;
}
