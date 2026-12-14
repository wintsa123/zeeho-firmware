// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlStrcasestr、xmlStrndup、xmlFindCharEncodingHandler、FUN_0005ae40、xmlSwitchToEncoding，使用字符串 "HTTP-EQUIV"，并访问全局量 LAB_0005c352，根据条件分支处理。
// 名称：FUN_0005c250
// 地址：0x5c250
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0005c250(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  char acStack_b0 [152];

  if (*(int *)(param_1 + 0x100) != 1) {
    piVar8 = *(int **)(param_1 + 0x24);
    *param_2 = 1;
    uVar9 = (uint)*(byte *)piVar8[4];
    if (-1 < (int)(uVar9 << 0x18)) {
      return uVar9;
    }
    if (((((piVar8[0xb] == 0) && (*piVar8 != 0)) && (*(int *)(*piVar8 + 0xc) == 0)) &&
        (((char *)piVar8[5] != (char *)0x0 && (*(char *)piVar8[5] == '\0')))) &&
       ((iVar2 = xmlStrcasestr((byte *)piVar8[4],"HTTP-EQUIV"), iVar2 != 0 &&
        ((iVar2 = xmlStrcasestr(iVar2,"CONTENT"), iVar2 != 0 &&
         (iVar2 = xmlStrcasestr(iVar2,"CHARSET="), iVar2 != 0)))))) {
      pbVar3 = (byte *)(iVar2 + 8);
      pbVar5 = pbVar3;
      do {
        do {
          pbVar10 = pbVar5;
          uVar9 = (uint)*pbVar10;
          pbVar5 = pbVar10 + 1;
        } while ((uVar9 & 0xffffffdf) - 0x41 < 0x1a);
      } while (uVar9 - 0x2f < 0xc || (uVar9 == 0x2d || uVar9 == 0x5f));
      if ((pbVar3 != pbVar10) && (iVar2 = xmlStrndup(pbVar3,(int)pbVar10 - (int)pbVar3), iVar2 != 0)
         ) {
        iVar4 = *(int *)(param_1 + 0x24);
        if (*(int *)(iVar4 + 0x2c) != 0) {
          (*xmlFree)();
          iVar4 = *(int *)(param_1 + 0x24);
        }
        *(int *)(iVar4 + 0x2c) = iVar2;
        iVar4 = xmlFindCharEncodingHandler(iVar2);
        if (iVar4 == 0) {
          FUN_0005ae40(param_1,0x51,"Unsupported encoding %s",iVar2,0);
        }
        else {
          xmlSwitchToEncoding(param_1,iVar4);
        }
        goto LAB_0005c352;
      }
    }
    xmlSwitchEncoding(param_1,10);
LAB_0005c352:
    *(undefined4 *)(param_1 + 0x100) = 1;
    uVar9 = xmlCurrentChar(param_1,param_2);
    return uVar9;
  }
  iVar2 = *(int *)(param_1 + 0x24);
  pbVar5 = *(byte **)(iVar2 + 0x10);
  bVar1 = *pbVar5;
  if (-1 < (int)((uint)bVar1 << 0x18)) {
    if ((bVar1 == 0) && (pbVar5 < *(byte **)(iVar2 + 0x14))) {
      FUN_0005c1d4(param_1,9,"Char 0x%X out of allowed range\n",0);
      *param_2 = 1;
      return 0x20;
    }
    *param_2 = 1;
    return (uint)*pbVar5;
  }
  bVar7 = pbVar5[1];
  if (bVar7 == 0) {
    xmlParserInputGrow(iVar2,0xfa);
    iVar2 = *(int *)(param_1 + 0x24);
    pbVar5 = *(byte **)(iVar2 + 0x10);
    bVar7 = pbVar5[1];
  }
  if ((bVar7 & 0xc0) == 0x80) {
    if ((bVar1 & 0xe0) == 0xe0) {
      bVar7 = pbVar5[2];
      if (bVar7 == 0) {
        xmlParserInputGrow(iVar2,0xfa);
        iVar2 = *(int *)(param_1 + 0x24);
        pbVar5 = *(byte **)(iVar2 + 0x10);
        bVar7 = pbVar5[2];
      }
      if ((bVar7 & 0xc0) != 0x80) goto LAB_0005c3e0;
      if ((bVar1 & 0xf0) == 0xf0) {
        if (pbVar5[3] == 0) {
          xmlParserInputGrow(iVar2,0xfa);
          iVar2 = *(int *)(param_1 + 0x24);
          pbVar5 = *(byte **)(iVar2 + 0x10);
        }
        if (((bVar1 & 0xf8) != 0xf0) || ((pbVar5[3] & 0xc0) != 0x80)) goto LAB_0005c3e0;
        *param_2 = 4;
        uVar9 = (pbVar5[2] & 0x3f) << 6 |
                (pbVar5[1] & 0x3f) << 0xc | (*pbVar5 & 7) << 0x12 | pbVar5[3] & 0x3f;
      }
      else {
        *param_2 = 3;
        uVar9 = pbVar5[2] & 0x3f | (pbVar5[1] & 0x3f) << 6 | (uint)(ushort)((ushort)*pbVar5 << 0xc);
      }
    }
    else {
      *param_2 = 2;
      uVar9 = pbVar5[1] & 0x3f | (*pbVar5 & 0x1f) << 6;
    }
    if (uVar9 < 0x100) {
      bVar11 = uVar9 < 0x20 && uVar9 != 0xd;
      if (uVar9 - 9 < 2) {
        bVar11 = false;
      }
    }
    else {
      uVar6 = uVar9 - 0x100;
      bVar11 = uVar6 == 0xd700;
      if (uVar6 >= 0xd700) {
        bVar11 = uVar9 - 0xe000 == 0x1ffd;
      }
      if ((uVar6 < 0xd700 || uVar9 - 0xe000 < 0x1ffd) || bVar11) {
        return uVar9;
      }
      bVar11 = 0xfffff < uVar9 - 0x10000;
    }
    if (bVar11) {
      FUN_0005c1d4(param_1,9,"Char 0x%X out of allowed range\n",uVar9);
    }
  }
  else {
LAB_0005c3e0:
    pbVar5 = *(byte **)(iVar2 + 0x10);
    if (*(int *)(iVar2 + 0x14) - (int)pbVar5 < 4) {
      snprintf(acStack_b0,0x95,"Bytes: 0x%02X\n",(uint)*pbVar5);
    }
    else {
      snprintf(acStack_b0,0x95,"Bytes: 0x%02X 0x%02X 0x%02X 0x%02X\n",(uint)*pbVar5,(uint)pbVar5[1],
               (uint)pbVar5[2],(uint)pbVar5[3]);
    }
    FUN_0005ae40(param_1,0x51,"Input is not proper UTF-8, indicate encoding !\n",acStack_b0,0);
    *(undefined4 *)(param_1 + 0x100) = 10;
    pbVar5 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    *param_2 = 1;
    uVar9 = (uint)*pbVar5;
  }
  return uVar9;
}
