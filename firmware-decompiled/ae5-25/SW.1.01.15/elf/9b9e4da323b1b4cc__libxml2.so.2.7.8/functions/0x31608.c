// 功能：实现 xmlCurrentChar：处理相关业务逻辑；调用 xmlParserInputGrow、FUN_00031060、snprintf、__xmlErrEncoding，使用字符串 "Char 0x0 out of allowed range "，并访问全局量 LAB_0003163e，根据条件分支处理。
// 名称：xmlCurrentChar
// 地址：0x31608
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlCurrentChar(int param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  char *pcVar3;
  uint uVar4;
  bool bVar5;
  char acStack_a8 [152];

  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xac) == -1) {
    return 0;
  }
  pbVar2 = *(byte **)(iVar1 + 0x10);
  uVar4 = (uint)*pbVar2;
  if (uVar4 - 0x20 < 0x60) {
    *param_2 = 1;
    goto LAB_0003163e;
  }
  if (*(int *)(param_1 + 0x100) != 1) {
    *param_2 = 1;
    if (*pbVar2 != 0xd) {
      return (uint)*pbVar2;
    }
    if (pbVar2[1] == 10) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      *(byte **)(iVar1 + 0x10) = pbVar2 + 1;
    }
    return 10;
  }
  if (-1 < (int)(uVar4 << 0x18)) {
    *param_2 = 1;
    if (*pbVar2 == 0) {
      xmlParserInputGrow(iVar1,0xfa);
    }
    pcVar3 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
    if ((*pcVar3 == '\0') && (pcVar3 < *(char **)(*(int *)(param_1 + 0x24) + 0x14))) {
      FUN_00031060(param_1,"Char 0x0 out of allowed range\n");
    }
    pbVar2 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    if (*pbVar2 != 0xd) {
      return (uint)*pbVar2;
    }
    if (pbVar2[1] == 10) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      *(byte **)(*(int *)(param_1 + 0x24) + 0x10) = pbVar2 + 1;
      return 10;
    }
    return 10;
  }
  if (((int)(uVar4 << 0x19) < 0) && (uVar4 != 0xc0)) {
    if (pbVar2[1] == 0) {
      xmlParserInputGrow(iVar1,0xfa);
      pbVar2 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    }
    if ((pbVar2[1] & 0xc0) == 0x80) {
      if ((uVar4 & 0xe0) == 0xe0) {
        if (pbVar2[2] == 0) {
          xmlParserInputGrow(*(undefined4 *)(param_1 + 0x24),0xfa);
          pbVar2 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
        }
        if ((pbVar2[2] & 0xc0) == 0x80) {
          if ((uVar4 & 0xf0) == 0xf0) {
            if (pbVar2[3] == 0) {
              xmlParserInputGrow(*(undefined4 *)(param_1 + 0x24),0xfa);
              pbVar2 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
            }
            if (((uVar4 & 0xf8) != 0xf0) || ((pbVar2[3] & 0xc0) != 0x80)) goto LAB_000317d6;
            *param_2 = 4;
            uVar4 = (pbVar2[1] & 0x3f) << 0xc | (*pbVar2 & 7) << 0x12 | pbVar2[3] & 0x3f |
                    (pbVar2[2] & 0x3f) << 6;
            bVar5 = 0xffff < uVar4;
          }
          else {
            *param_2 = 3;
            uVar4 = pbVar2[2] & 0x3f |
                    (pbVar2[1] & 0x3f) << 6 | (uint)(ushort)((ushort)*pbVar2 << 0xc);
            bVar5 = 0x7ff < uVar4;
          }
          if (bVar5) {
LAB_000316f8:
            if (((0xd6ff < uVar4 - 0x100) && (0x1ffd < uVar4 - 0xe000)) &&
               (0xfffff < uVar4 - 0x10000)) {
              FUN_00031060(param_1,"Char 0x%X out of allowed range\n",uVar4);
            }
            return uVar4;
          }
        }
      }
      else {
        *param_2 = 2;
        uVar4 = pbVar2[1] & 0x3f | (*pbVar2 & 0x1f) << 6;
        if (0x7f < uVar4) {
          if (uVar4 < 0x100) {
            return uVar4;
          }
          goto LAB_000316f8;
        }
      }
    }
  }
LAB_000317d6:
  pbVar2 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pbVar2 < 4) {
    *param_2 = 0;
    return 0;
  }
  snprintf(acStack_a8,0x95,"Bytes: 0x%02X 0x%02X 0x%02X 0x%02X\n",(uint)*pbVar2,(uint)pbVar2[1],
           (uint)pbVar2[2],(uint)pbVar2[3]);
  __xmlErrEncoding(param_1,9,"Input is not proper UTF-8, indicate encoding !\n%s",acStack_a8,0);
  *(undefined4 *)(param_1 + 0x100) = 10;
  *param_2 = 1;
  pbVar2 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
LAB_0003163e:
  return (uint)*pbVar2;
}
