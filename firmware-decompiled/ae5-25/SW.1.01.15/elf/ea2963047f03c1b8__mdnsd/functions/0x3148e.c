// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、builtin_strncpy、FUN_00030fde、FUN_0003cd9c、FUN_000312c0，使用字符串 "\x04_sub"，并访问全局量 DAT_0004c427，根据条件分支处理。
// 名称：FUN_0003148e
// 地址：0x3148e
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0003148e(char *param_1,byte *param_2,byte *param_3,char *param_4)

{
  code *pcVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar7;
  byte *pbVar6;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  bool bVar12;
  char *pcVar13;
  byte *pbVar14;

  pcVar11 = param_1;
  pcVar13 = param_1;
  pbVar14 = param_2;
  if (param_2 == (byte *)0x0) {
    if (param_3 == (byte *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x3164a);
      (*pcVar1)();
    }
    uVar2 = (uint)*param_3;
    if (uVar2 - 1 < 0x3f) {
      iVar4 = uVar2 + 1;
      pbVar10 = param_3 + iVar4;
      if (param_3[iVar4] - 1 < 0x3f) {
        iVar8 = param_3[iVar4] + 1;
        if ((pbVar10[iVar8] - 1 < 0x3f) &&
           (iVar9 = 0, pbVar10[(uint)pbVar10[iVar8] + iVar8 + 1] == 0)) {
          do {
            param_1[iVar9] = param_3[iVar9];
            iVar9 = iVar9 + 1;
          } while (iVar9 <= (int)uVar2);
          iVar8 = iVar4;
          if (iVar4 == 0) {
            iVar8 = 1;
          }
          pcVar11 = param_1 + iVar8;
          builtin_strncpy(param_1 + iVar8,"\x04_sub",5);
          iVar4 = FUN_00030fde(param_3,&DAT_0004c427,iVar4,0x62,param_1,0);
          if (iVar4 == 0) {
            pcVar11 = pcVar11 + 5;
          }
          param_3 = pbVar10;
          pbVar14 = param_2;
        }
      }
    }
LAB_00031506:
    param_2 = &LAB_0004b0e6_1;
  }
  else {
    uVar2 = (uint)*param_2;
    if (uVar2 == 0) goto LAB_00031506;
    if (0x3f < uVar2) {
      pcVar11 = "Service instance name too long";
      goto LAB_00031638;
    }
    iVar4 = 0;
    do {
      param_1[iVar4] = param_2[iVar4];
      iVar4 = iVar4 + 1;
    } while (iVar4 <= (int)uVar2);
    pcVar11 = param_1 + uVar2 + 1;
  }
  uVar2 = (uint)*param_3;
  if ((0xe < uVar2 - 2) &&
     (pcVar13 = param_4,
     FUN_0003cd9c(0,
                  "Bad service type in %#s.%##s%##s Application protocol name must be underscore plus 1-15 characters. See <http://www.dns-sd.org/ServiceTypes.html>"
                  ,param_2,param_3,param_4), 0x3d < uVar2 - 2)) {
    return 0;
  }
  if ((0x10 < uVar2) && (iVar4 = FUN_00030fde(param_4,&DAT_00041dcf), iVar4 == 0)) {
    return 0;
  }
  if (param_3[1] != 0x5f) {
    pcVar11 = "Application protocol name must begin with underscore";
    goto LAB_00031638;
  }
  for (iVar4 = 2; iVar4 <= (int)uVar2; iVar4 = iVar4 + 1) {
    uVar5 = (uint)param_3[iVar4];
    if (((0x19 < (uVar5 & 0xffffffdf) - 0x41) && (9 < uVar5 - 0x30)) &&
       (((uVar5 != 0x2d && (uVar5 != 0x5f)) || ((iVar4 == 2 || ((int)uVar2 <= iVar4)))))) {
      pcVar11 = "Application protocol name must contain only letters, digits, and hyphens";
      goto LAB_00031638;
    }
  }
  iVar4 = 0;
  do {
    pcVar11[iVar4] = param_3[iVar4];
    iVar4 = iVar4 + 1;
  } while (iVar4 <= (int)uVar2);
  pbVar10 = param_3 + uVar2 + 1;
  if ((param_3[uVar2 + 1] == 4) && (pbVar10[1] == 0x5f)) {
    if ((pbVar10[2] | 0x20) == 0x75) {
      bVar12 = (pbVar10[3] | 0x20) == 100;
    }
    else {
      if ((pbVar10[2] | 0x20) != 0x74) goto LAB_0003156a;
      bVar12 = (pbVar10[3] | 0x20) == 99;
    }
    if ((bVar12) && ((pbVar10[4] | 0x20) == 0x70)) {
      pbVar3 = (byte *)(pcVar11 + uVar2);
      pbVar7 = pbVar10;
      do {
        pbVar6 = pbVar7 + 1;
        pbVar3 = pbVar3 + 1;
        *pbVar3 = *pbVar7;
        pbVar7 = pbVar6;
      } while (pbVar10 + 5 != pbVar6);
      if (pbVar10[5] == 0) {
        pcVar11[uVar2 + 6] = '\0';
        if (*param_4 == '\0') {
          pcVar11 = "Service domain must be non-empty";
        }
        else {
          iVar4 = FUN_00030fde(param_4,&DAT_0004c4d1,pbVar6,*param_4,pcVar13,pbVar14);
          if (iVar4 == 0) {
            iVar4 = FUN_000312c0(param_1,param_4);
            if (iVar4 != 0) {
              return iVar4;
            }
            pcVar11 = "Service domain too long";
          }
          else {
            pcVar11 = "Illegal domain \"local.arpa.\" Use \"local.\" (or empty string)";
          }
        }
      }
      else {
        pcVar11 = "Service type must have only two labels";
      }
      goto LAB_00031638;
    }
  }
LAB_0003156a:
  pcVar11 = "Transport protocol name must be _udp or _tcp";
LAB_00031638:
  FUN_0003cd9c(0,"ConstructServiceName: %s: %#s.%##s%##s",pcVar11,param_2,param_3,param_4);
  return 0;
}
