// 功能：实现 CsrBtHiddCmDataCfmConnectedHandler：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtHiddMessagePut、memcpy、CsrBtCml2caDataReq_struct，操作全局量 LAB_0014d12e、LAB_0014d216，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddCmDataCfmConnectedHandler
// 地址：0x14d064
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddCmDataCfmConnectedHandler(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  short sVar6;
  uint uVar7;
  int iVar8;

  iVar2 = __stack_chk_guard;
  iVar8 = *param_1;
  if (param_1[0x19] == *(int *)(iVar8 + 4)) {
    if (param_1[0x15] == 0) {
      sVar1 = *(short *)(iVar8 + 10);
      sVar6 = *(short *)(iVar8 + 0xc);
      if ((sVar1 == 0) && (sVar6 == 0xc)) {
        sVar6 = 0x19;
      }
      puVar3 = (undefined2 *)CsrPmemAlloc(6);
      iVar8 = __stack_chk_guard;
      puVar3[2] = sVar6;
      puVar3[1] = sVar1;
      *puVar3 = 0x8004;
      if (iVar2 != iVar8) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrBtHiddMessagePut((short)param_1[3],puVar3);
      return;
    }
    uVar7 = (uint)*(ushort *)((int)param_1 + 0x5a) - (uint)*(ushort *)(param_1 + 0x17);
    if ((int)(*(ushort *)(param_1 + 0x18) - 1) <= (int)uVar7) {
      pbVar4 = (byte *)CsrPmemAlloc();
      *pbVar4 = 0xb1;
      memcpy(pbVar4 + 1,(void *)(param_1[0x15] + (uint)*(ushort *)(param_1 + 0x17)),
             *(ushort *)(param_1 + 0x18) - 1);
      sVar1 = (short)param_1[0x18];
      iVar8 = param_1[0x19];
      *(short *)(param_1 + 0x17) = (short)param_1[0x17] + sVar1 + -1;
LAB_0014d12e:
      CsrBtCml2caDataReq_struct(iVar8,sVar1,pbVar4,0);
      if (iVar2 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_0014d216;
    }
    uVar7 = uVar7 & 0xffff;
    puVar5 = (undefined1 *)CsrPmemAlloc(uVar7 + 1);
    *puVar5 = 0xb1;
    if (uVar7 != 0) {
      memcpy(puVar5 + 1,(void *)(param_1[0x15] + (uint)*(ushort *)(param_1 + 0x17)),uVar7);
    }
    CsrBtCml2caDataReq_struct(param_1[0x19],uVar7 + 1 & 0xffff,puVar5,0);
    CsrBtCmPutMessageDownstream();
    CsrPmemFree(param_1[0x15]);
    param_1[0x15] = 0;
  }
  else if (param_1[0xe] != 0) {
    uVar7 = (uint)*(ushort *)((int)param_1 + 0x3e) - (uint)*(ushort *)(param_1 + 0x10);
    if ((int)(*(ushort *)(param_1 + 0x11) - 1) <= (int)uVar7) {
      pbVar4 = (byte *)CsrPmemAlloc();
      *pbVar4 = 0xb0;
      *pbVar4 = *(byte *)param_1[0xe] & 0xf | 0xb0;
      memcpy(pbVar4 + 1,(void *)(param_1[0xe] + (uint)*(ushort *)(param_1 + 0x10)),
             *(ushort *)(param_1 + 0x11) - 1);
      sVar1 = (short)param_1[0x11];
      iVar8 = param_1[0x12];
      *(short *)(param_1 + 0x10) = (short)param_1[0x10] + sVar1 + -1;
      goto LAB_0014d12e;
    }
    uVar7 = uVar7 & 0xffff;
    pbVar4 = (byte *)CsrPmemAlloc(uVar7 + 1);
    *pbVar4 = 0xb0;
    *pbVar4 = *(byte *)param_1[0xe] & 0xf | 0xb0;
    if (uVar7 != 0) {
      memcpy(pbVar4 + 1,(void *)(param_1[0xe] + (uint)*(ushort *)(param_1 + 0x10)),uVar7);
    }
    CsrBtCml2caDataReq_struct(param_1[0x12],uVar7 + 1 & 0xffff,pbVar4,0);
    CsrBtCmPutMessageDownstream();
    CsrPmemFree(param_1[0xe]);
    param_1[0xe] = 0;
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0014d216:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
