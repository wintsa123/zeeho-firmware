// 功能：实现 CsrBtSppConnectedStateCmScoDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrAmAudioPathReleaseReq_struct、CsrSchedMessagePut、CsrPmemAlloc、__stack_chk_fail、CsrBtSppMessagePut，操作全局量 LAB_00181bf0、LAB_00181bb0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateCmScoDisconnectIndHandler
// 地址：0x181b48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateCmScoDisconnectIndHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  bool bVar11;

  iVar4 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x26);
  if (*(char *)(iVar8 + 10) == '\x01') {
    *(undefined4 *)(param_1 + 4) = 0;
    if ((*(int *)(param_1 + 0x5a) == 1) && (param_1[0x5e] != -1)) {
      uVar7 = CsrAmAudioPathReleaseReq_struct(CSR_BT_SPP_IFACEQUEUE);
      CsrSchedMessagePut(CSR_AM_IFACEQUEUE,0x60c,uVar7);
      *(code **)(param_1 + 0x5c) = CsrSppAmReleaseCfm;
    }
LAB_00181bf0:
    if (*(char *)((int)param_1 + 0xd) == '\0') {
LAB_00181bb0:
      uVar10 = *(undefined2 *)(iVar8 + 8);
      uVar2 = *(undefined2 *)(iVar8 + 0xc);
      uVar9 = *(undefined2 *)(iVar8 + 0xe);
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar1 = param_1[2];
      *puVar6 = 0x800b;
      puVar6[1] = uVar1;
      iVar8 = __stack_chk_guard;
      bVar3 = *(byte *)(param_1 + 0x17);
      puVar5 = (undefined2 *)(uint)bVar3;
      puVar6[4] = uVar2;
      bVar11 = iVar4 != iVar8;
      puVar6[5] = uVar9;
      *(byte *)(puVar6 + 2) = bVar3;
      puVar6[3] = uVar10;
      goto joined_r0x00181bde;
    }
    if (*(char *)(iVar8 + 10) != '\x01') goto LAB_00181b6e;
    uVar9 = 0xe;
    uVar10 = 0;
  }
  else {
    if (*(int *)(param_1 + 4) == 5) {
      *(undefined4 *)(param_1 + 4) = 4;
      goto LAB_00181bf0;
    }
    if (*(char *)((int)param_1 + 0xd) == '\0') goto LAB_00181bb0;
LAB_00181b6e:
    uVar10 = *(undefined2 *)(iVar8 + 0xc);
    uVar9 = *(undefined2 *)(iVar8 + 0xe);
  }
  uVar1 = *(undefined2 *)(iVar8 + 8);
  puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar2 = param_1[2];
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *puVar5 = 0x800b;
  puVar5[1] = uVar2;
  iVar8 = __stack_chk_guard;
  bVar3 = *(byte *)(param_1 + 0x17);
  puVar5[3] = uVar1;
  bVar11 = iVar4 != iVar8;
  puVar5[4] = uVar10;
  *(byte *)(puVar5 + 2) = bVar3;
  puVar6 = (undefined2 *)(uint)bVar3;
  if (!bVar11) {
    puVar6 = puVar5;
  }
  puVar5[5] = uVar9;
joined_r0x00181bde:
  if (bVar11) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar5,puVar6);
  }
  CsrBtSppMessagePut(*param_1);
  return;
}
