// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrGeneralExceptionWithInfo、FUN_0015b954、FUN_0015dd64、FUN_0015d32c、__stack_chk_fail，使用字符串 "OBEX_UTIL"，并访问全局量 LAB_0015e1d0，按多分支选择处理路径。
// 名称：FUN_0015e12c
// 地址：0x15e12c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015e12c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;

  iVar6 = __stack_chk_guard;
  uVar2 = (undefined2)param_2;
  uVar3 = (undefined2)param_3;
  if (*(int *)(param_1 + 0xc0) == 0) {
    iVar8 = *(int *)(param_1 + 0xc4);
    if (iVar8 == 0) {
      CsrGeneralExceptionWithInfo
                ("OBEX_UTIL",*(undefined1 *)(param_1 + 0x10),0x8004,
                 "Unexpected CSR_BT_CM_DISCONNECT_IND received",0x31279c,0x1ae1);
    }
    else {
      *(undefined1 *)(iVar8 + 0x21) = 0;
      if (param_4 == 1) {
        *(undefined1 *)(iVar8 + 0x5a) = 0;
        uVar7 = *(undefined1 *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0x1c) = 0;
        switch(uVar7) {
        case 0:
          break;
        case 1:
          goto switchD_0015e22c_caseD_0;
        default:
switchD_0015e2c0_caseD_2:
          CsrGeneralExceptionWithInfo
                    (0x31278c,uVar7,0x8206,
                     "CSR_BT_CM_L2CA_DISCONNECT_IND received in invalid cm state",0x31279c,0x1ad5);
          break;
        case 3:
switchD_0015e22c_caseD_3:
          if (iVar6 == __stack_chk_guard) {
            FUN_0015b954(param_1);
            return;
          }
          goto LAB_0015e1d0;
        case 4:
switchD_0015e22c_caseD_4:
          FUN_0015dd64(param_1);
          if (iVar6 == __stack_chk_guard) {
            FUN_0015d32c(param_1);
            return;
          }
          goto LAB_0015e1d0;
        }
      }
      else {
        *(undefined1 *)(iVar8 + 2) = 0;
        uVar7 = *(undefined1 *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0x1c) = 0;
        switch(uVar7) {
        case 0:
switchD_0015e22c_caseD_0:
          iVar8 = __stack_chk_guard;
          if (iVar6 == __stack_chk_guard) {
            FUN_0015dd64();
            *(undefined1 *)(param_1 + 0x10) = 3;
            iVar6 = __stack_chk_guard;
            if (*(char *)(param_1 + 0xe) != -0x79) {
              if (*(char *)(param_1 + 0xe) == -0x77) {
                *(undefined2 *)(param_1 + 0x5a) = uVar2;
                *(undefined2 *)(param_1 + 0x5c) = uVar3;
                *(undefined1 *)(param_1 + 0xf) = 0x89;
                *(undefined1 *)(param_1 + 0xe) = 0x88;
                if (iVar8 == iVar6) {
                  return;
                }
                goto LAB_0015de6e;
              }
              (**(code **)(*(int *)(param_1 + 0xc4) + 0x3c))
                        (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14),
                         *(undefined4 *)(param_1 + 0x18),param_2,param_3,0,0);
            }
            if (iVar8 == __stack_chk_guard) {
              FUN_0015b954(param_1);
              return;
            }
LAB_0015de6e:
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          goto LAB_0015e1d0;
        case 1:
          if (param_4 != 0) goto switchD_0015e22c_caseD_0;
          break;
        default:
          if (param_4 != 0) goto switchD_0015e2c0_caseD_2;
          CsrGeneralExceptionWithInfo(0x31278c,uVar7,0x8004,0x312754,0x31279c,0x1ad0);
          break;
        case 3:
          goto switchD_0015e22c_caseD_3;
        case 4:
          goto switchD_0015e22c_caseD_4;
        }
      }
    }
    if (iVar6 == __stack_chk_guard) {
      return;
    }
    goto LAB_0015e1d0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x2c),0);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  iVar8 = __stack_chk_guard;
  switch(*(undefined1 *)(param_1 + 0xe)) {
  case 4:
    *(undefined2 *)(param_1 + 0x5a) = 2;
    *(undefined2 *)(param_1 + 0x5c) = 0x24;
    break;
  default:
    *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_1 + 0xe);
    iVar4 = __stack_chk_guard;
    if (*(byte *)(param_1 + 0x10) < 2) {
      *(undefined2 *)(param_1 + 0x5a) = uVar2;
      *(undefined2 *)(param_1 + 0x5c) = uVar3;
    }
    *(undefined1 *)(param_1 + 0xe) = 0x19;
    iVar8 = __stack_chk_guard;
    goto joined_r0x0015e18c;
  case 6:
    *(undefined2 *)(param_1 + 0x5a) = uVar2;
    *(undefined2 *)(param_1 + 0x5c) = uVar3;
    *(undefined1 *)(param_1 + 0xf) = 6;
    *(undefined1 *)(param_1 + 0xe) = 0x19;
    break;
  case 0x18:
    *(undefined2 *)(param_1 + 0x5a) = uVar2;
    iVar4 = __stack_chk_guard;
    *(undefined2 *)(param_1 + 0x5c) = uVar3;
    *(undefined1 *)(param_1 + 0xf) = 0x18;
    *(undefined1 *)(param_1 + 0xe) = 0x19;
    iVar8 = __stack_chk_guard;
joined_r0x0015e18c:
    __stack_chk_guard = iVar8;
    if (iVar6 == iVar4) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
        cVar1 = *(char *)(param_1 + 0xe);
      }
      else {
        __android_log_print(4,&DAT_002fd634,0x312708,"obexUtilObexDisconnectRequestResultHandler",
                            *(undefined1 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 0x58),
                            *(undefined2 *)(param_1 + 0x5a));
        cVar1 = *(char *)(param_1 + 0xe);
      }
      iVar6 = __stack_chk_guard;
      if (cVar1 == '\x18') {
        if (*(char *)(param_1 + 0x58) == ' ') {
          *(undefined2 *)(param_1 + 0x5a) = 0x20;
          *(undefined1 *)(param_1 + 0xf) = 0x18;
          *(undefined2 *)(param_1 + 0x5c) = 0xd;
          *(undefined1 *)(param_1 + 0xe) = 0x1a;
          iVar6 = __stack_chk_guard;
        }
        else {
          *(undefined1 *)(param_1 + 0xf) = 0x18;
          *(undefined2 *)(param_1 + 0x5a) = 0xe;
          *(undefined2 *)(param_1 + 0x5c) = 0x24;
          *(undefined1 *)(param_1 + 0xe) = 0x19;
          iVar6 = __stack_chk_guard;
        }
      }
      else {
        if (cVar1 != '\x1b') {
          if (cVar1 == '\x1a') {
            iVar6 = ap_is_log_enable();
            if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
              __android_log_print(4,&DAT_002fd634,0x312740,&DAT_00312570);
            }
            uVar2 = *(undefined2 *)(param_1 + 0x42);
            uVar9 = *(undefined4 *)(param_1 + 0x48);
            *(undefined4 *)(param_1 + 0x48) = 0;
            *(undefined2 *)(param_1 + 0x42) = 0;
            FUN_0015ae00(param_1,*(undefined2 *)(param_1 + 0x5a),*(undefined2 *)(param_1 + 0x5c),
                         uVar9,uVar2,0);
          }
          else {
            FUN_0015ae00(param_1,*(undefined2 *)(param_1 + 0x5a),*(undefined2 *)(param_1 + 0x5c),0,0
                         ,1);
          }
          FUN_0015b1f8(param_1);
          if (iVar8 == __stack_chk_guard) {
            FUN_0015d174(param_1);
            return;
          }
          goto LAB_0015d968;
        }
        if (*(char *)(param_1 + 0x58) == ' ') {
          uVar2 = *(undefined2 *)(param_1 + 0x42);
          uVar9 = *(undefined4 *)(param_1 + 0x48);
          *(undefined1 *)(param_1 + 0xf) = 0x1b;
          *(undefined2 *)(param_1 + 0x5a) = 0x20;
          *(undefined2 *)(param_1 + 0x5c) = 0xd;
          *(undefined4 *)(param_1 + 0x48) = 0;
          *(undefined2 *)(param_1 + 0x42) = 0;
          *(undefined1 *)(param_1 + 0xe) = 5;
          FUN_0015ae00(param_1,0x20,0xd,uVar9,uVar2,2);
          iVar6 = __stack_chk_guard;
          if (iVar8 == __stack_chk_guard) {
            if (((*(byte *)(param_1 + 0xe) & 0xfd) == 5) && (*(char *)(param_1 + 0x30) == '\0')) {
              uVar5 = *(uint *)(param_1 + 0x1c);
              if ((uVar5 & 0x10000) == 0) {
                CsrBtCmRfcModeChangeReq_struct(uVar5,2);
                CsrBtCmPutMessageDownstream();
              }
              else {
                CsrBtCml2caModeChangeReq_struct(uVar5,2,0);
                CsrBtCmPutMessageDownstream();
              }
              *(undefined1 *)(param_1 + 0x31) = 2;
            }
            if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          goto LAB_0015d968;
        }
        *(undefined1 *)(param_1 + 0xf) = 0x1b;
        *(undefined2 *)(param_1 + 0x5a) = 0xe;
        *(undefined2 *)(param_1 + 0x5c) = 0x24;
        *(undefined1 *)(param_1 + 0xe) = 0x19;
      }
      if (iVar8 == iVar6) {
        FUN_0015b254(param_1);
        return;
      }
LAB_0015d968:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto LAB_0015e1d0;
  case 0x1a:
    iVar4 = __stack_chk_guard;
    if (*(char *)(param_1 + 0xf) != '\x06') goto joined_r0x0015e18c;
  }
  if (iVar6 == iVar8) {
    FUN_0015de7c(param_1);
    return;
  }
LAB_0015e1d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
