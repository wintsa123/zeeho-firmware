// 功能：实现 CsrBtAvStartResHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、FUN_001668ac、CsrBtCmA2dpBitRateReq_struct、CsrBtCmPutMessageDownstream、CsrBtCmLogicalChannelTypeReq_struct，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvStartResHandler
// 地址：0x168bd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvStartResHandler(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar2 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x774);
  if (**(byte **)(iVar8 + 8) < 4) {
    if (*(char *)(iVar8 + 0xc) == '\0') {
      pbVar3 = (byte *)CsrPmemAlloc(2);
      cVar1 = *(char *)(iVar8 + 2);
      pbVar3[1] = 7;
      uVar5 = 2;
      *pbVar3 = cVar1 << 4 | 2;
    }
    else {
      pbVar3 = (byte *)CsrPmemAlloc(4);
      cVar1 = *(char *)(iVar8 + 2);
      pbVar3[1] = 7;
      uVar5 = 4;
      *pbVar3 = cVar1 << 4 | 3;
      pbVar3[2] = *(char *)(param_1 + (uint)*(byte *)(iVar8 + 3) * 0x1bc + 0x1b2) << 2;
      pbVar3[3] = *(byte *)(iVar8 + 0xc);
    }
    uVar6 = 0;
    FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)**(byte **)(iVar8 + 8) * 0x1bc + 0x1b3),
                 uVar5,pbVar3);
    iVar4 = *(int *)(iVar8 + 8);
    if (*(char *)(iVar8 + 4) != '\0') {
      do {
        if ((*(char *)(iVar8 + 0xc) != '\0') &&
           ((uint)*(byte *)(iVar8 + 3) == (uint)*(byte *)(iVar4 + uVar6))) break;
        iVar4 = (uint)*(byte *)(param_1 + (uint)*(byte *)(iVar4 + uVar6) * 0x1bc + 0x1b3) * 0x38 +
                param_1;
        CsrBtCmA2dpBitRateReq_struct
                  (*(undefined4 *)(iVar4 + 0x6f0),*(undefined4 *)(iVar4 + 0x6f4),uVar6,
                   *(undefined4 *)(param_1 + uVar6 * 0x1bc + 0x194));
        CsrBtCmPutMessageDownstream();
        iVar4 = *(int *)(iVar8 + 8);
        iVar7 = param_1 + (uint)*(byte *)(iVar4 + uVar6) * 0x1bc;
        if (*(int *)(iVar7 + 400) == 4) {
          *(undefined4 *)(iVar7 + 400) = 5;
        }
        else {
          iVar4 = (uint)*(byte *)(iVar7 + 0x1b3) * 0x38 + param_1;
          CsrBtCmLogicalChannelTypeReq_struct
                    (4,*(undefined4 *)(iVar4 + 0x6f0),*(undefined4 *)(iVar4 + 0x6f4),
                     *(undefined4 *)(iVar7 + 0x198));
          CsrBtCmMsgTransport();
          *(undefined4 *)(iVar7 + 400) = 8;
          *(undefined1 *)(iVar7 + 0x1b4) = 0;
          CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar7 + 0x198),0);
          CsrBtCmPutMessageDownstream();
          iVar4 = *(int *)(iVar8 + 8);
        }
        uVar6 = uVar6 + 1 & 0xff;
      } while (uVar6 < *(byte *)(iVar8 + 4));
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree();
  return;
}
