// 功能：实现 CID_FsmConfigRsp：处理相关业务逻辑；调用 FUN_0027249c、FUN_002721fc、L2CA_FreeConfigPtrs、FUN_00272340、SIG_SignalCreateConfigSignal，操作全局量 LAB_00273126、LAB_00273152，根据条件分支处理，包含循环遍历。
// 名称：CID_FsmConfigRsp
// 地址：0x2730f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConfigRsp(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  iVar3 = *(int *)(param_1 + 0x14);
  *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xffef;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if (iVar3 == 0) {
    iVar3 = FUN_0027249c(param_1 + 0x14);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x14);
      goto LAB_00273126;
    }
    iVar3 = 0;
  }
  else {
LAB_00273126:
    iVar3 = FUN_002721fc(iVar3 + 0x18,param_2 + 0xc);
  }
  L2CA_FreeConfigPtrs(param_2 + 0xc);
  iVar11 = *(int *)(param_2 + 8);
  if (iVar11 == 0) {
    *(undefined1 *)(param_1 + 0x2c) = 1;
    FUN_00272340(param_1);
LAB_00273152:
    if (iVar3 == 0) goto LAB_00273208;
    iVar3 = *(int *)(param_1 + 0x14);
    iVar11 = *(int *)(param_2 + 8);
    if (((iVar3 == 0) || (iVar11 == 4)) || (uVar7 = (uint)*(ushort *)(iVar3 + 0x1c), uVar7 == 0))
    goto LAB_002731ce;
    uVar9 = (uint)*(ushort *)(iVar3 + 0x1e);
    iVar10 = *(int *)(iVar3 + 0x18) + uVar9;
    if (uVar7 <= uVar9) {
      uVar6 = 0;
LAB_002731b2:
      *(short *)(iVar3 + 0x1e) = (short)uVar9;
      uVar1 = *(undefined1 *)(param_2 + 4);
      bVar8 = uVar9 < uVar7;
      goto LAB_002731da;
    }
    uVar4 = (uint)(byte)(*(char *)(iVar10 + 1) + 2);
    if (uVar4 < 0x29) {
      uVar6 = 0;
      do {
        uVar9 = uVar9 + uVar4 & 0xffff;
        uVar6 = uVar4 + uVar6 & 0xffff;
        if (uVar7 <= uVar9) goto LAB_002731b2;
        uVar4 = (uint)(byte)(*(char *)(*(int *)(iVar3 + 0x18) + uVar9 + 1) + 2);
      } while (uVar6 + uVar4 < 0x29);
    }
    else {
      uVar6 = 0;
    }
    *(short *)(iVar3 + 0x1e) = (short)uVar9;
    uVar5 = SIG_SignalCreateConfigSignal
                      (param_1,uVar6,iVar10,uVar9 < uVar7,*(undefined1 *)(param_2 + 4),iVar11);
    SIGH_DuplicateSetResponse(*(undefined4 *)(param_1 + 4),uVar5);
    SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar5);
  }
  else {
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_002723f8(param_1 + 0x14,2);
      goto LAB_00273152;
    }
    if (iVar3 != 0) {
LAB_002731ce:
      bVar8 = false;
      uVar1 = *(undefined1 *)(param_2 + 4);
      iVar10 = 0;
      uVar6 = 0;
LAB_002731da:
      uVar5 = SIG_SignalCreateConfigSignal(param_1,uVar6,iVar10,bVar8,uVar1,iVar11);
      SIGH_DuplicateSetResponse(*(undefined4 *)(param_1 + 4),uVar5);
      uVar5 = SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar5);
      if (iVar2 == __stack_chk_guard) {
        CID_ConfigComplete(param_1);
        return;
      }
      goto LAB_00273278;
    }
LAB_00273208:
    CID_DisconnectReqInternal(param_1,0x805);
  }
  uVar5 = 0xffff;
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00273278:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}
