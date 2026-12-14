// 功能：实现 CsrBtScSmIoCapabilityRequestIndIdleS：处理相关业务逻辑；调用 CsrBtScAcceptsPairing、CsrBtScUpdateAssocModel、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "GocBtScSmIoCapabilityRequestIndDmPendingS"，并访问全局量 LAB_00184db8，根据条件分支处理。
// 名称：CsrBtScSmIoCapabilityRequestIndIdleS
// 地址：0x184d14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmIoCapabilityRequestIndIdleS(undefined2 *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  char cVar12;
  uint uStack_f0;
  uint uStack_ec;
  undefined1 auStack_e8 [104];
  ushort uStack_80;
  ushort uStack_40;
  int iStack_2c;
  undefined4 local_28;
  int local_1c;

  iVar11 = *(int *)(param_1 + 0x10);
  local_1c = __stack_chk_guard;
  if ((*(ushort *)(iVar11 + 0x18) & 8) == 0) {
    iVar3 = CsrBtScAcceptsPairing(param_1,*(undefined4 *)(param_1 + 0x84));
    if (iVar3 != 0) {
      *(undefined1 *)(param_1 + 0x16) = 0;
      *(undefined1 *)((int)param_1 + 0x113) = 2;
      *param_1 = param_1[1];
      iVar3 = __stack_chk_guard;
      uVar7 = *(undefined4 *)(iVar11 + 0xc);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar11 + 8);
      *(undefined4 *)(param_1 + 0x26) = uVar7;
      uVar1 = *(undefined1 *)(iVar11 + 4);
      *(undefined1 *)((int)param_1 + 0x143) = 3;
      *(undefined1 *)(param_1 + 2) = 3;
      *(undefined1 *)(param_1 + 0x28) = uVar1;
      *(undefined1 *)((int)param_1 + 0x141) = 1;
      if (local_1c != iVar3) goto LAB_00184db8;
      iVar11 = *(int *)(param_1 + 0x10);
      *(undefined1 *)((int)param_1 + 0x143) = 3;
      iStack_2c = __stack_chk_guard;
      if (*(int *)(param_1 + 0x22) == 0) {
        *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(iVar11 + 0x14);
      }
      CsrBtScUpdateAssocModel(param_1,*(undefined4 *)(iVar11 + 0x10));
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"GocBtScSmIoCapabilityRequestIndDmPendingS");
      }
      cVar12 = *(char *)(iVar11 + 0x10);
      *(char *)(param_1 + 0xa6) = cVar12;
      if (cVar12 == '\0') {
        uVar8 = *(uint *)(param_1 + 4);
        *(byte *)(param_1 + 0x88) = *(byte *)(iVar11 + 0x18) & 1;
      }
      else {
        uVar2 = param_1[0xa7];
        iVar3 = CsrBtScDbRead(iVar11 + 8,auStack_e8);
        if (iVar3 == 0) {
LAB_00185a94:
          uVar6 = 0;
        }
        else if (((uVar2 & 0x1f) >> 2) - 2 < 2) {
          uVar6 = 0;
        }
        else {
          if ((uStack_80 & 8) == 0) goto LAB_00185a94;
          uVar6 = (uStack_40 & 0x7fff) >> 0xe;
        }
        piVar10 = *(int **)(param_1 + 0xd6);
        if (piVar10 == (int *)0x0) {
          cVar12 = '\0';
        }
        else {
          cVar12 = '\0';
          do {
            iVar3 = tbdaddr_eq(piVar10 + 1,iVar11 + 4);
            if (iVar3 != 0) {
              cVar12 = *(char *)((int)piVar10 + 0x12);
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        uVar8 = *(uint *)(param_1 + 4);
        if (*(char *)(param_1 + 0xb7) == '\0') {
          if (cVar12 != '\0') {
            uVar6 = 0;
          }
          if ((uVar6 != 0) && ((int)(uVar8 << 0x1f) < 0)) {
            *(undefined1 *)(param_1 + 0x16) = 0;
            *param_1 = param_1[1];
            *(undefined1 *)(param_1 + 0xb7) = 1;
            param_1[0xcc] = 1;
            *(undefined1 *)((int)param_1 + 0x141) = 1;
            *(undefined1 *)((int)param_1 + 0x113) = 5;
            *(undefined1 *)((int)param_1 + 0x2d) = 7;
            *(undefined1 *)(param_1 + 2) = 8;
            CsrBtScStartUi(param_1);
            goto LAB_00185a64;
          }
        }
      }
      uVar8 = uVar8 & 2;
      if (uVar8 == 0) {
        uStack_f0 = uVar8;
        uStack_ec = uVar8;
        uVar7 = CsrBtScCombineOobData
                          (param_1,(undefined4 *)(iVar11 + 8),*(undefined1 *)(iVar11 + 4),
                           *(undefined4 *)(iVar11 + 0x10),&uStack_f0,&uStack_ec);
        uVar1 = *(undefined1 *)(iVar11 + 4);
        uVar4 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x82));
        uVar9 = *(undefined4 *)(iVar11 + 0x10);
        uVar5 = CsrBtScGetCompatibleAuthRequirement(param_1,uVar9);
        CsrBtCmScDmIoCapabilityRequestRes
                  (*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),uVar1,uVar9,uVar4,uVar5
                   ,uVar7,uStack_f0,uStack_ec,param_1[0xa3]);
      }
      else {
        *(undefined1 *)((int)param_1 + 0x2d) = 8;
        CsrBtScStartUi(param_1);
      }
LAB_00185a64:
      if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    local_28 = 0x18;
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),*(undefined1 *)(iVar11 + 4)
               ,*(undefined4 *)(iVar11 + 0x10));
  }
  else {
    local_28 = 0xe;
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),*(undefined1 *)(iVar11 + 4)
               ,*(undefined4 *)(iVar11 + 0x10));
  }
  if (local_1c == __stack_chk_guard) {
    return;
  }
LAB_00184db8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
