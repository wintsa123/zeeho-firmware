// 功能：实现 CsrBtScRebondResHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、CsrBtScDbRead，使用字符串 "GocBtScRebondResHandler state:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScRebondResHandler
// 地址：0x189cbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScRebondResHandler(undefined2 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [104];
  ushort local_78;
  ushort local_38;
  int local_24;

  local_24 = __stack_chk_guard;
  if (*(char *)(param_1 + 2) == '\b') {
    iVar6 = *(int *)(param_1 + 0x10);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"GocBtScRebondResHandler state:%d",
                          *(undefined1 *)(param_1 + 2));
    }
    puVar7 = (undefined4 *)(iVar6 + 4);
    puVar8 = (undefined4 *)(param_1 + 0x24);
    iVar2 = CsrBtBdAddrEq(puVar7,puVar8);
    if ((iVar2 != 0) && (*(char *)(param_1 + 0xa2) == '\x01')) {
      iVar2 = CsrBtScDbRead(puVar7,auStack_e0);
      if ((iVar2 == 0) ||
         ((((((ushort)param_1[0xa7] & 0x1f) >> 2) - 2 < 2 || (-1 < (int)((uint)local_78 << 0x1c)))
          || (-1 < (int)((uint)local_38 << 0x11))))) {
        *(undefined1 *)(param_1 + 0x43) = *(undefined1 *)(iVar6 + 2);
        if (*(char *)(iVar6 + 2) == '\0') {
          if (*(char *)(param_1 + 0xa6) == '\0') {
            CsrBtCmSmSendRepairRes
                      (*puVar8,*(undefined4 *)(param_1 + 0x26),0,param_1[0xcc],
                       *(undefined1 *)(param_1 + 0x28));
          }
          *(undefined1 *)((int)param_1 + 0x85) = 0;
          CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
        }
        else {
          *(undefined1 *)((int)param_1 + 0x143) = 1;
          *(undefined1 *)(param_1 + 0xa2) = 0;
          *(undefined1 *)(param_1 + 0xa1) = 0;
          CsrBtScStopBondTimer(param_1);
          *(undefined1 *)((int)param_1 + 0x2d) = 0;
          CsrBtCmScDmDeleteStoredLinkKeyReq(*puVar7,*(undefined4 *)(iVar6 + 8),0);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x43) = *(undefined1 *)(iVar6 + 2);
        if (*(char *)(iVar6 + 2) == '\0') {
          if (*(char *)(param_1 + 0xa6) == '\0') {
            CsrBtCmSmSendRepairRes
                      (*puVar8,*(undefined4 *)(param_1 + 0x26),0,param_1[0xcc],
                       *(undefined1 *)(param_1 + 0x28));
          }
          CsrBtCmScDmIoCapabilityRequestNegRes
                    (*puVar8,*(undefined4 *)(param_1 + 0x26),*(undefined1 *)(param_1 + 0x28),1,0x18)
          ;
        }
        else {
          local_e4 = 0;
          local_e8 = 0;
          uVar3 = CsrBtScCombineOobData
                            (param_1,puVar7,*(undefined1 *)(param_1 + 0x28),1,&local_e8,&local_e4);
          *(undefined1 *)((int)param_1 + 0x143) = 3;
          *(undefined1 *)(param_1 + 2) = 2;
          CsrBtScUpdateAssocModel(param_1,1);
          uVar1 = *(undefined1 *)(param_1 + 0x28);
          uVar4 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x82));
          uVar5 = CsrBtScGetCompatibleAuthRequirement(param_1,1);
          CsrBtCmScDmIoCapabilityRequestRes
                    (*puVar8,*(undefined4 *)(param_1 + 0x26),uVar1,1,uVar4,uVar5,uVar3,local_e8,
                     local_e4,param_1[0xa3]);
        }
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
