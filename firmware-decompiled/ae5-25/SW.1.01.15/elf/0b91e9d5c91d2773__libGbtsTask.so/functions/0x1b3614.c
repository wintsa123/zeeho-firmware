// 功能：实现 CsrBtCmRfcRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_001b35b4、BtCmServiceManagerLocalQueueHandler，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmRfcRegisterReqHandler
// 地址：0x1b3614
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcRegisterReqHandler(int *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  iVar3 = __stack_chk_guard;
  iVar9 = *param_1;
  uVar6 = *(undefined2 *)(iVar9 + 4);
  *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(iVar9 + 2);
  *(undefined2 *)(param_1 + 0x69) = uVar6;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,0x3185b0,0x318550,*(undefined1 *)(iVar9 + 6));
  }
  iVar4 = __stack_chk_guard;
  cVar1 = *(char *)(iVar9 + 6);
  if (cVar1 == '\0') {
    if (param_1[0x175] == 0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,0x3185dc,0x318550);
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,0x3185c4,0x318550);
      }
      if (*(byte *)(param_1 + 0x172) != 0) {
        uVar10 = 0;
        iVar4 = param_1[0x175];
        do {
          if ((*(char *)(param_1[0x175] + uVar10 * 2) != -1) && (*(char *)(iVar4 + 1) == '\0')) {
            *(undefined1 *)(iVar4 + 1) = 1;
            FUN_001b35b4((short)param_1[0x5c],*(undefined1 *)(param_1[0x175] + uVar10 * 2),0,0xc,
                         *(undefined2 *)(iVar9 + 4));
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                  0x318570,0xbd);
            }
            goto LAB_001b36a4;
          }
          uVar10 = uVar10 + 1;
          iVar4 = iVar4 + 2;
        } while (uVar10 != *(byte *)(param_1 + 0x172));
      }
    }
    if (iVar3 == __stack_chk_guard) {
      uVar7 = 0;
      uVar6 = *(undefined2 *)(iVar9 + 4);
      goto LAB_000dfb44;
    }
  }
  else {
    pcVar5 = (char *)param_1[0x175];
    if (pcVar5 == (char *)0x0) {
      *(char *)((int)param_1 + 0x1a6) = cVar1;
      if (iVar3 == iVar4) {
        uVar7 = *(undefined1 *)(iVar9 + 6);
        uVar6 = *(undefined2 *)(iVar9 + 4);
        goto LAB_000dfb44;
      }
    }
    else {
      uVar10 = (uint)*(byte *)(param_1 + 0x172);
      if (uVar10 != 0) {
        uVar8 = 0;
        if (*pcVar5 != cVar1) {
          do {
            uVar8 = uVar8 + 1;
            if (uVar8 == uVar10) {
              uVar8 = uVar10;
              goto LAB_001b3674;
            }
          } while (pcVar5[uVar8 * 2] != cVar1);
          uVar8 = uVar8 & 0xff;
        }
LAB_001b3674:
        if (uVar8 < uVar10) {
          if (pcVar5[uVar8 * 2 + 1] == '\0') {
            FUN_001b35b4((short)param_1[0x5c],cVar1,0,0xc,*(undefined2 *)(iVar9 + 4));
            *(undefined1 *)(param_1[0x175] + uVar8 * 2 + 1) = 1;
            iVar4 = ap_is_log_enable();
          }
          else {
            FUN_001b35b4((short)param_1[0x5c],cVar1,0x19,0xc,*(undefined2 *)(iVar9 + 4));
            iVar4 = ap_is_log_enable();
          }
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                0x318570,0xa5);
          }
LAB_001b36a4:
          if (iVar3 == __stack_chk_guard) {
            BtCmServiceManagerLocalQueueHandler(param_1);
            return;
          }
          goto LAB_001b382e;
        }
      }
      *(char *)((int)param_1 + 0x1a6) = cVar1;
      if (iVar3 == iVar4) {
        uVar7 = *(undefined1 *)(iVar9 + 6);
        uVar6 = *(undefined2 *)(iVar9 + 4);
LAB_000dfb44:
        iVar3 = __stack_chk_guard;
        uVar2 = CSR_BT_CM_IFACEQUEUE;
        rfc_register_req(CSR_BT_CM_IFACEQUEUE,0,uVar6);
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,0x31f650,uVar2,uVar7);
        }
        if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
  }
LAB_001b382e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
