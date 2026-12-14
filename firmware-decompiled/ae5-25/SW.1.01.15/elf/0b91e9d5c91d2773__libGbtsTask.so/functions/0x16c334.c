// 功能：实现 CsrBtAvrcpControlDataSend：设置、写入或发送数据；调用 CsrBtAvrcpUtilPendingDataAddLast、CsrBtCml2caDataReq_struct、CsrBtCmPutMessageDownstream、__aeabi_idivmod、__aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvrcpControlDataSend
// 地址：0x16c334
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpControlDataSend(int param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  ushort extraout_r1;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  size_t local_34;

  iVar2 = __stack_chk_guard;
  uVar6 = (uint)*(ushort *)(param_1 + 0x1c);
  iVar7 = param_1 + 0x18;
  if (param_2 < 4 || param_2 <= uVar6) {
    if (*(char *)(param_1 + 0x20) == '\0') {
      CsrBtAvrcpUtilPendingDataAddLast(iVar7);
      return;
    }
    CsrBtCml2caDataReq_struct(*(undefined4 *)(param_1 + 0x18),param_2,param_3,0);
    CsrBtCmPutMessageDownstream();
    iVar7 = __stack_chk_guard;
    *(undefined1 *)(param_1 + 0x20) = 0;
    if (iVar2 == iVar7) {
      return;
    }
  }
  else {
    __aeabi_idivmod(param_2,uVar6 - 1);
    local_34 = (size_t)extraout_r1;
    cVar3 = __aeabi_idiv(param_2,uVar6 - 1);
    bVar8 = (local_34 != 0) + cVar3;
    pbVar4 = (byte *)CsrPmemAlloc(uVar6);
    bVar1 = *param_3;
    pbVar4[3] = 0xe;
    pbVar4[1] = bVar8;
    *pbVar4 = bVar1 | 4;
    pbVar4[2] = 0x11;
    memcpy(pbVar4 + 4,param_3 + 3,*(ushort *)(param_1 + 0x1c) - 4);
    uVar6 = (uint)*(ushort *)(param_1 + 0x1c);
    iVar5 = uVar6 - 1;
    if (*(char *)(param_1 + 0x20) == '\0') {
      CsrBtAvrcpUtilPendingDataAddLast(iVar7,uVar6,pbVar4);
    }
    else {
      CsrBtCml2caDataReq_struct(*(undefined4 *)(param_1 + 0x18),uVar6,pbVar4,0);
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0x20) = 0;
    }
    if (2 < bVar8) {
      uVar6 = 2;
      do {
        uVar6 = uVar6 + 1;
        pbVar4 = (byte *)CsrPmemAlloc(*(undefined2 *)(param_1 + 0x1c));
        *pbVar4 = *param_3 | 8;
        memcpy(pbVar4 + 1,param_3 + iVar5,*(ushort *)(param_1 + 0x1c) - 1);
        iVar5 = iVar5 + (*(ushort *)(param_1 + 0x1c) - 1);
        CsrBtAvrcpUtilPendingDataAddLast(iVar7,(uint)*(ushort *)(param_1 + 0x1c),pbVar4);
      } while (uVar6 != bVar8);
    }
    if (local_34 == 0) {
      local_34 = (size_t)(ushort)(*(short *)(param_1 + 0x1c) - 1);
    }
    pbVar4 = (byte *)CsrPmemAlloc(local_34 + 1);
    *pbVar4 = *param_3 | 0xc;
    memcpy(pbVar4 + 1,param_3 + iVar5,local_34);
    CsrBtAvrcpUtilPendingDataAddLast(iVar7,local_34 + 1 & 0xffff,pbVar4);
    if (iVar2 == __stack_chk_guard) {
      CsrPmemFree(param_3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
