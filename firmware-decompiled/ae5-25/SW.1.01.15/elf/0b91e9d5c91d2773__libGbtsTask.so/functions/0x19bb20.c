// 功能：实现 CsrBtCmInquiryReqHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmStartInquiry、CsrPmemAlloc，使用字符串 "CsrBtCmInquiryReqHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmInquiryReqHandler
// 地址：0x19bb20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmInquiryReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  ushort uVar6;
  uint uVar7;
  uint extraout_r2;
  char cVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;

  *(undefined2 *)(param_1 + 0x48) = 0;
  iVar2 = __stack_chk_guard;
  iVar10 = *param_1;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x3161bc,"CsrBtCmInquiryReqHandler",param_1[9],
                        (int)*(char *)(iVar10 + 0xc),param_1[10],param_1[2]);
  }
  if (param_1[9] == 0) {
    cVar8 = *(char *)(iVar10 + 0xc);
    uVar6 = (ushort)(byte)(cVar8 + 0x46U);
    if (0x5a < (byte)(cVar8 + 0x46U)) {
      cVar8 = '\x04';
    }
    bVar11 = cVar8 != *(char *)((int)param_1 + 0x11e);
    if (bVar11) {
      *(char *)((int)param_1 + 0x11e) = cVar8;
      uVar6 = 1;
    }
    uVar9 = *(uint *)(iVar10 + 4);
    if (bVar11) {
      *(ushort *)(param_1 + 0x48) = uVar6;
    }
    if ((uVar9 & 0x200) == 0) {
      uVar7 = 0;
      if (*(char *)((int)param_1 + 0x11f) != '\0') {
        *(undefined1 *)((int)param_1 + 0x11f) = 0;
        uVar9 = *(uint *)(iVar10 + 4);
        uVar7 = *(ushort *)(param_1 + 0x48) | 2;
        *(short *)(param_1 + 0x48) = (short)uVar7;
      }
    }
    else {
      uVar7 = 1;
      if (*(char *)((int)param_1 + 0x11f) != '\x01') {
        iVar3 = returnNumOfAclConnection(param_1);
        if (iVar3 == 0) {
          uVar9 = *(uint *)(iVar10 + 4);
          uVar7 = extraout_r2;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x11f) = 1;
          uVar9 = *(uint *)(iVar10 + 4);
          uVar7 = *(ushort *)(param_1 + 0x48) | 2;
          *(short *)(param_1 + 0x48) = (short)uVar7;
        }
      }
    }
    uVar5 = (undefined1)uVar7;
    bVar11 = (int)(uVar9 << 0x15) < 0;
    if (bVar11) {
      uVar5 = 1;
      param_1[0x49] = 1000;
    }
    if (bVar11) {
      *(undefined1 *)((int)param_1 + 0x122) = uVar5;
    }
    iVar3 = *(int *)(iVar10 + 8);
    *(undefined2 *)(param_1 + 8) = *(undefined2 *)(iVar10 + 2);
    param_1[7] = iVar3;
    iVar3 = __stack_chk_guard;
    if (param_1[2] != 0xe) {
      uVar9 = param_1[10];
      bVar11 = 5 < uVar9;
      if (uVar9 != 6) {
        bVar11 = 1 < uVar9 - 2;
      }
      if (bVar11 && (uVar9 != 6 && uVar9 - 2 != 2)) {
        if (iVar2 == __stack_chk_guard) {
          CsrBtCmStartInquiry(param_1);
          return;
        }
        goto LAB_0019bc68;
      }
    }
    param_1[9] = 2;
    if (iVar2 == iVar3) {
      return;
    }
  }
  else {
    uVar1 = *(undefined2 *)(iVar10 + 2);
    puVar4 = (undefined2 *)CsrPmemAlloc(6);
    iVar3 = __stack_chk_guard;
    *puVar4 = 0x8401;
    puVar4[1] = 1;
    puVar4[2] = 0xc;
    if (iVar2 == iVar3) {
      CsrSchedMessagePut(uVar1,0x104,puVar4);
      return;
    }
  }
LAB_0019bc68:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
