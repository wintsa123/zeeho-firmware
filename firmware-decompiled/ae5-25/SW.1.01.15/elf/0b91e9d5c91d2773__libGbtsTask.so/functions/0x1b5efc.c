// 功能：实现 CsrBtCmSdcServiceAttributeCfmHandler：处理相关业务逻辑；调用 CsrPmemFree、sdc_close_search_req、CsrBtSdcFindServiceClass128Uuid、CsrBtSdcFindServiceClassUuid、FUN_001b4ec4，操作全局量 LAB_001b6004、LAB_001b6034，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSdcServiceAttributeCfmHandler
// 地址：0x1b5efc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcServiceAttributeCfmHandler(int *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;

  iVar8 = *param_1;
  *(undefined1 *)((int)param_1 + 0x16d) = 0;
  iVar3 = __stack_chk_guard;
  if (param_1[0x55] == 0) {
    CsrPmemFree(*(undefined4 *)(iVar8 + 0x14));
    sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
    goto LAB_001b6004;
  }
  if (*(char *)((int)param_1 + 0x16e) != '\0') {
    sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
    CsrPmemFree(*(undefined4 *)(iVar8 + 0x14));
    goto LAB_001b6004;
  }
  if (param_1[0x5a] == 0x29) {
    uVar2 = *(ushort *)(iVar8 + 0x18);
    *(undefined2 *)((int)param_1 + 0x1a2) = 8;
    *(ushort *)(param_1 + 0x68) = uVar2;
    if (uVar2 < 0x1808) {
      if (uVar2 < 0x1805) {
        if (uVar2 != 0) goto LAB_001b6034;
        iVar10 = param_1[0x56];
        uVar7 = *(undefined4 *)
                 (**(int **)(*(int *)(iVar10 + 0x1c) + (uint)*(ushort *)(param_1 + 0x57) * 4) +
                 (uint)*(ushort *)((int)param_1 + 0x15e) * 4);
        if ((short)param_1[0x58] == 1) {
          if (*(int *)(iVar10 + 0xc) == 0) {
            iVar5 = CsrBtSdcFindServiceClass128Uuid
                              (*(undefined2 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14),
                               *(int *)(iVar10 + 0x10) + (uint)*(byte *)(param_1 + 0x59) * 0x10);
          }
          else {
            iVar5 = CsrBtSdcFindServiceClassUuid
                              (*(undefined2 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14),
                               *(undefined4 *)
                                (*(int *)(iVar10 + 0xc) + (uint)*(byte *)(param_1 + 0x59) * 4));
          }
          if ((iVar5 == 0) || (*(char *)(iVar10 + 0x22) == '\0')) {
            *(char *)(*(int *)(*(int *)(*(int *)(iVar10 + 0x1c) +
                                       (uint)*(ushort *)(param_1 + 0x57) * 4) + 8) +
                     (uint)*(ushort *)((int)param_1 + 0x15e)) = (char)iVar5;
            FUN_001b4ec4(param_1,iVar10);
          }
          else {
            if (*(char *)(iVar10 + 0x25) == '\0') {
              uVar6 = 4;
              *(undefined2 *)(param_1 + 0x58) = 4;
            }
            else {
              uVar6 = 0xd;
              *(undefined2 *)(param_1 + 0x58) = 0xd;
            }
            FUN_001b4b10(*(undefined4 *)(iVar10 + 4),*(undefined4 *)(iVar10 + 8),uVar6,uVar7);
          }
        }
        else {
          if (*(char *)(iVar10 + 0x25) == '\0') {
            iVar5 = CsrBtSdcGetRfcommServerChannel();
          }
          else {
            iVar5 = CsrBtSdcGetExtendedRfcommServerChannel();
          }
          if (iVar5 != 0xff) {
            *(char *)(*(int *)(*(int *)(*(int *)(iVar10 + 0x1c) +
                                       (uint)*(ushort *)(param_1 + 0x57) * 4) + 4) +
                     (uint)*(ushort *)((int)param_1 + 0x15e)) = (char)iVar5;
            *(undefined1 *)
             (*(int *)(*(int *)(*(int *)(iVar10 + 0x1c) + (uint)*(ushort *)(param_1 + 0x57) * 4) + 8
                      ) + (uint)*(ushort *)((int)param_1 + 0x15e)) = 1;
          }
          FUN_001b4ec4(param_1,iVar10);
        }
      }
      else {
LAB_001b6028:
        sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
      }
    }
    else {
      if (uVar2 == 0x180d) goto LAB_001b6028;
LAB_001b6034:
      FUN_001b4ec4(param_1,param_1[0x56]);
    }
  }
  else if (param_1[0x5a] == 0x2a) {
    puVar9 = (undefined2 *)param_1[0x56];
    puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar7 = *(undefined4 *)(iVar8 + 0x14);
    uVar1 = *(undefined2 *)(iVar8 + 0x10);
    *puVar4 = 0x8104;
    *(undefined4 *)(puVar4 + 2) = uVar7;
    puVar4[4] = uVar1;
    *(char *)(puVar4 + 5) = (char)param_1[0x5b];
    uVar7 = *(undefined4 *)(puVar9 + 4);
    *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(puVar9 + 2);
    *(undefined4 *)(puVar4 + 8) = uVar7;
    if (*(short *)(iVar8 + 0x18) == 0) {
      puVar4[10] = 0;
      puVar4[0xb] = 0xc;
    }
    else {
      puVar4[10] = *(short *)(iVar8 + 0x18);
      puVar4[0xb] = 8;
    }
    CsrSchedMessagePut(*puVar9,0x104);
    goto LAB_001b6004;
  }
  CsrPmemFree(*(undefined4 *)(iVar8 + 0x14));
LAB_001b6004:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar8 + 0x20));
  return;
}
