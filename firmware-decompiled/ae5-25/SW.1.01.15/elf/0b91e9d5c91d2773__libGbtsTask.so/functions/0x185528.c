// 功能：实现 CsrBtScCmConnectionRejSecurityIndRemoteBondingS：处理相关业务逻辑；调用 block、CsrBtBdAddrEq、CsrBtScCancelUiS、CsrBtScRejectPendingMsg、CsrBtCmAclDetachReqSendEx，操作全局量 LAB_000de5d0、LAB_001855f4，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtScCmConnectionRejSecurityIndRemoteBondingS
// 地址：0x185528
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183d72) */

void CsrBtScCmConnectionRejSecurityIndRemoteBondingS(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x20);
  iVar3 = CsrBtBdAddrEq(iVar5 + 4,(undefined4 *)(param_1 + 0x48));
  if (iVar3 != 0) {
    if (*(char *)(iVar5 + 0xc) == '\0') {
      if (*(char *)(param_1 + 0x2d) == '\x06') {
        if (iVar2 == __stack_chk_guard) {
          uVar4 = (uint)*(byte *)(param_1 + 0x143);
          if ((uVar4 != 1) && ((uVar4 == 0 || (1 < uVar4 - 4)))) {
            return;
          }
          uVar1 = *(undefined2 *)(param_1 + 2);
          goto LAB_000de5d0;
        }
        goto LAB_001855f4;
      }
    }
    else if ((*(char *)(param_1 + 0x141) == '\x01') &&
            ((*(undefined1 *)(param_1 + 0x141) = 2, *(char *)(param_1 + 0x144) == '\x01' ||
             (*(char *)(param_1 + 0x142) != '\0')))) {
      CsrBtScCancelUiS(param_1);
      switch(*(undefined1 *)(param_1 + 0x2d)) {
      case 2:
      case 3:
      case 4:
      case 6:
      case 7:
      case 8:
        CsrBtScRejectPendingMsg(param_1);
        break;
      case 5:
        *(undefined1 *)(param_1 + 0x144) = 2;
        CsrBtCmAclDetachReqSendEx
                  (CSR_BT_SC_IFACEQUEUE,*(undefined4 *)(param_1 + 0x48),
                   *(undefined4 *)(param_1 + 0x4c),0xffffffff,0);
        break;
      default:
        *(undefined1 *)(param_1 + 0x144) = 2;
        goto LAB_00185558;
      }
      if (iVar2 == __stack_chk_guard) {
        uVar1 = *(undefined2 *)(param_1 + 2);
LAB_000de5d0:
        CsrBtScBondReqCancelHandlerAllowReset(param_1,uVar1);
        return;
      }
      goto LAB_001855f4;
    }
  }
LAB_00185558:
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_001855f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
