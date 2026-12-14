// 功能：实现 CsrBtSppConnectedStateSppAudioReqHandler：处理相关业务逻辑；调用 CsrBtCmScoCancelReq_struct、CsrBtCmPutMessageDownstream、FUN_001805a0、CsrBtCmCommonScoConnectPrepare、ap_get_module，操作全局量 LAB_001811dc，按多分支选择处理路径，包含循环遍历。
// 名称：CsrBtSppConnectedStateSppAudioReqHandler
// 地址：0x181190
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppAudioReqHandler(int param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_34 [2];
  undefined2 local_32;
  undefined4 local_30;
  int local_2c;

  iVar4 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0x4c);
  local_2c = __stack_chk_guard;
  if (iVar4 == 2) {
    CsrBtCmScoCancelReq_struct(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x28));
    CsrBtCmPutMessageDownstream();
  }
  else {
    if (iVar4 == 3) goto LAB_001811dc;
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0xc) = 1;
      FUN_001805a0(param_1,0,0,0,0,0,0,0,*(undefined1 *)(iVar6 + 8),2,0xe);
      goto LAB_001811dc;
    }
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  iVar4 = *(int *)(iVar6 + 4);
  *(undefined4 *)(param_1 + 8) = 1;
  if (iVar4 == 0) {
    CsrBtCmCommonScoConnectPrepare(&local_30,auStack_34,&local_32);
    uVar2 = local_30;
    uVar3 = ap_get_module();
    switch(uVar3) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
      uVar3 = 0x8060;
      break;
    default:
      uVar3 = 0x60;
    }
    CsrBtCmCommonScoConnectBuild(uVar2,auStack_34,0x2bf,8000,8000,0xc,uVar3,2);
  }
  else {
    CsrBtCmCommonScoConnectPrepare(&local_30,auStack_34,&local_32,*(undefined1 *)(iVar6 + 3));
    iVar4 = 0;
    uVar5 = 0;
    if (*(char *)(iVar6 + 3) != '\0') {
      do {
        uVar5 = uVar5 + 1;
        iVar7 = *(int *)(iVar6 + 4) + iVar4;
        puVar1 = (undefined2 *)(*(int *)(iVar6 + 4) + iVar4);
        iVar4 = iVar4 + 0x14;
        CsrBtCmCommonScoConnectBuild
                  (local_30,auStack_34,*puVar1,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 8)
                   ,*(undefined2 *)(iVar7 + 0xc),*(undefined2 *)(iVar7 + 0xe),
                   *(undefined1 *)(iVar7 + 0x10));
      } while (uVar5 < *(byte *)(iVar6 + 3));
    }
    CsrPmemFree(*(undefined4 *)(iVar6 + 4));
  }
  CsrBtCmScoConnectReq_struct
            (CSR_BT_SPP_IFACEQUEUE,*(undefined1 *)(iVar6 + 8),*(undefined1 *)(iVar6 + 9),local_30,
             local_32,*(undefined4 *)(param_1 + 0x28));
  CsrBtCmPutMessageDownstream();
LAB_001811dc:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
