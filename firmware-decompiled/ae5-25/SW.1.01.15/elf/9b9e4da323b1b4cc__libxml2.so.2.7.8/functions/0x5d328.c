// 功能：实现 xmlXPathCastNumberToString：处理相关业务逻辑；调用 FUN_00059130、NAN、FUN_000595a8、VectorSignedToFloat、snprintf，使用字符串 "-Infinity"，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathCastNumberToString
// 地址：0x5d328
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathCastNumberToString(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  uint in_fpscr;
  undefined4 extraout_s0;
  double in_d0;
  undefined4 extraout_s1;
  double dVar7;
  char acStack_9c [31];
  char acStack_7d [100];
  undefined1 local_19;

  iVar2 = FUN_00059130();
  if (iVar2 == -1) {
    pcVar3 = "-Infinity";
  }
  else if (iVar2 == 1) {
    pcVar3 = "Infinity";
  }
  else {
    in_fpscr = in_fpscr & 0xfffffff;
    if (NAN((double)CONCAT44(extraout_s1,extraout_s0))) {
      pcVar3 = "NaN";
    }
    else if (((double)CONCAT44(extraout_s1,extraout_s0) == 0.0) &&
            (iVar2 = FUN_000595a8(), iVar2 != 0)) {
      pcVar3 = "0";
    }
    else {
      iVar2 = (int)(longlong)in_d0;
      dVar7 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      if (in_d0 == dVar7) {
        pcVar3 = acStack_7d + 1;
        if (iVar2 == 0) {
          acStack_7d[1] = 0x30;
          pcVar4 = acStack_7d + 2;
        }
        else {
          snprintf(acStack_9c,0x1d,"%d",iVar2);
          pcVar4 = pcVar3;
          pcVar6 = acStack_9c;
          while( true ) {
            if ((*pcVar6 == '\0') || (0x62 < (int)pcVar4 - (int)pcVar3)) break;
            *pcVar4 = *pcVar6;
            pcVar4 = pcVar4 + 1;
            pcVar6 = pcVar6 + 1;
          }
        }
        if ((int)pcVar4 - (int)pcVar3 < 99) {
          *pcVar4 = '\0';
        }
        else {
          pcVar4[-1] = '\0';
        }
      }
      else {
        dVar7 = ABS(in_d0);
        if (((dVar7 <= 1000000000.0) && (1e-05 <= dVar7)) || (in_d0 == 0.0)) {
          if (dVar7 <= 0.0) {
            iVar2 = 1;
          }
          else {
            dVar7 = log10(dVar7);
            iVar2 = (int)(longlong)dVar7;
            if (iVar2 < 1) {
              iVar2 = 0xf - iVar2;
            }
            else {
              iVar2 = 0xe - iVar2;
            }
          }
          iVar2 = snprintf(acStack_9c,0x1c,"%0.*f",iVar2,in_d0);
        }
        else {
          iVar2 = snprintf(acStack_9c,0x1c,"%*.*e",0x15,0xe,in_d0);
          do {
            if (acStack_9c[iVar2] == 'e') break;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        pcVar4 = acStack_9c + iVar2;
        pcVar3 = pcVar4;
        do {
          pcVar6 = pcVar3;
          pcVar3 = pcVar6 + -1;
        } while (*pcVar3 == '0');
        if (*pcVar3 != '.') {
          pcVar3 = pcVar6;
        }
        pcVar3 = pcVar3 + -1;
        do {
          cVar1 = *pcVar4;
          pcVar3 = pcVar3 + 1;
          *pcVar3 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        sVar5 = strlen(acStack_9c);
        memcpy(acStack_7d + 1,acStack_9c,sVar5 + 1);
      }
      pcVar3 = acStack_7d + 1;
      local_19 = 0;
    }
  }
  xmlStrdup(pcVar3);
  return;
}
