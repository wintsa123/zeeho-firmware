// 功能：实现 CsrXML2Utf16String：处理相关业务逻辑；调用 CsrUtf16StrNICmp、CsrPmemAlloc、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_002b4906、LAB_002b495c，根据条件分支处理，包含循环遍历。
// 名称：CsrXML2Utf16String
// 地址：0x2b48c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrXML2Utf16String(short *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  short *psVar11;

  iVar2 = __stack_chk_guard;
  psVar4 = param_1;
  if ((param_1 != (short *)0x0) && (sVar5 = *param_1, sVar5 != 0)) {
    bVar1 = false;
    psVar6 = param_1;
    iVar3 = 0;
    do {
      while (iVar10 = iVar3, sVar5 != 0x26) {
LAB_002b4906:
        sVar5 = psVar6[1];
        psVar6 = psVar6 + 1;
        iVar3 = iVar10 + 1;
        if (sVar5 == 0) goto LAB_002b495c;
      }
      psVar7 = psVar6 + 1;
      iVar3 = CsrUtf16StrNICmp(psVar7,&DAT_00320f38,4);
      if (iVar3 == 0) {
        psVar7 = psVar6 + 4;
        bVar1 = true;
      }
      else {
        iVar3 = CsrUtf16StrNICmp(psVar7,&DAT_00320f4c,3);
        if ((iVar3 == 0) || (iVar3 = CsrUtf16StrNICmp(psVar7,&DAT_00320f5c,3), iVar3 == 0)) {
          psVar7 = psVar6 + 3;
          bVar1 = true;
        }
      }
      iVar3 = CsrUtf16StrNICmp(psVar7,&DAT_00320f6c,5);
      if (iVar3 == 0) {
        psVar7 = psVar7 + 4;
        bVar1 = true;
      }
      psVar6 = psVar7 + -1;
      iVar3 = CsrUtf16StrNICmp(psVar7,&DAT_00320f84,5);
      if (iVar3 != 0) goto LAB_002b4906;
      sVar5 = psVar7[5];
      bVar1 = true;
      psVar6 = psVar7 + 5;
      iVar3 = iVar10 + 1;
    } while (sVar5 != 0);
LAB_002b495c:
    if (bVar1) {
      psVar4 = (short *)CsrPmemAlloc((iVar10 + 2) * 2);
      sVar5 = *param_1;
      if (sVar5 == 0) {
        psVar6 = psVar4;
      }
      else {
        psVar7 = param_1;
        psVar9 = psVar4;
        psVar11 = psVar4 + 1;
        do {
          while (psVar6 = psVar11, sVar5 != 0x26) {
            psVar8 = psVar7 + 1;
            *psVar9 = sVar5;
LAB_002b49b4:
            sVar5 = psVar7[1];
            psVar9 = psVar9 + 1;
            psVar7 = psVar8;
            psVar11 = psVar11 + 1;
            if (sVar5 == 0) goto LAB_002b49e8;
          }
          psVar8 = psVar7 + 1;
          iVar3 = CsrUtf16StrNICmp(psVar8,&DAT_00320f38,4);
          if (iVar3 != 0) {
            iVar3 = CsrUtf16StrNICmp(psVar8,&DAT_00320f4c,3);
            if (iVar3 == 0) {
              *psVar9 = 0x3c;
              psVar8 = psVar7 + 4;
              psVar7 = psVar7 + 3;
            }
            else {
              iVar3 = CsrUtf16StrNICmp(psVar8,&DAT_00320f5c,3);
              if (iVar3 == 0) {
                *psVar9 = 0x3e;
                psVar8 = psVar7 + 4;
                psVar7 = psVar7 + 3;
              }
              else {
                iVar3 = CsrUtf16StrNICmp(psVar8,&DAT_00320f6c,5);
                if (iVar3 == 0) {
                  *psVar9 = 0x27;
                  psVar8 = psVar7 + 6;
                  psVar7 = psVar7 + 5;
                }
                else {
                  iVar3 = CsrUtf16StrNICmp(psVar8,&DAT_00320f84,5);
                  if (iVar3 == 0) {
                    *psVar9 = 0x22;
                    psVar8 = psVar7 + 6;
                    psVar7 = psVar7 + 5;
                  }
                  else {
                    *psVar9 = 0x26;
                  }
                }
              }
            }
            goto LAB_002b49b4;
          }
          *psVar9 = 0x26;
          sVar5 = psVar7[5];
          psVar9 = psVar9 + 1;
          psVar7 = psVar7 + 5;
          psVar11 = psVar11 + 1;
        } while (sVar5 != 0);
      }
LAB_002b49e8:
      *psVar6 = 0;
      CsrPmemFree(param_1);
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(psVar4);
  }
  return;
}
