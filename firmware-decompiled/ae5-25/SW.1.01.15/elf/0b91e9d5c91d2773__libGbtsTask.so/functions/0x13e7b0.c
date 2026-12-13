// 功能：处理 ScAuthoriseInd。
// 名称：handleScAuthoriseInd
// 地址：0x13e7b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleScAuthoriseInd(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  short *psVar9;
  int iVar10;

  iVar4 = __stack_chk_guard;
  psVar9 = *(short **)(param_1 + 0x74);
  *(short *)(param_1 + 0x70) = *psVar9;
  if (*(char *)(param_1 + 4) == '\0') {
    FUN_0013e4e8();
  }
  sVar1 = *psVar9;
  if (sVar1 == -0x7ffb) {
    iVar8 = *(int *)(param_1 + 0x74);
    uVar6 = *(undefined4 *)(iVar8 + 8);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar8 + 4);
    *(undefined4 *)(param_1 + 0x7c) = uVar6;
    uVar6 = *(undefined4 *)(iVar8 + 0xc);
    *(undefined2 *)(param_1 + 0x6e) = *(undefined2 *)(iVar8 + 0x10);
    CsrUtf8StrNCpy(param_1 + 0x92,uVar6,0x33);
    CsrUtf8StrTruncate(param_1 + 0x92,0x32);
    iVar8 = __stack_chk_guard;
    if (*(char *)(param_1 + 0x72) == '\0') {
      *(undefined1 *)(param_1 + 4) = 8;
      iVar10 = __stack_chk_guard;
      if (iVar4 == iVar8) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,
                              "\nAllow connection to service %o from device %s (%04X:%02X:%06X/%X) [Y/N]: "
                              ,*(undefined2 *)(param_1 + 0x6e),param_1 + 0x92,
                              *(undefined2 *)(param_1 + 0x7e),*(undefined1 *)(param_1 + 0x7c),
                              *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x68));
        }
        if (iVar10 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_0013e8e2;
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar5 = 6;
    *(undefined1 *)(puVar5 + 1) = 1;
    uVar6 = *(undefined4 *)(param_1 + 0x78);
    uVar7 = *(undefined4 *)(param_1 + 0x7c);
LAB_0013e87e:
    *(undefined4 *)(puVar5 + 2) = uVar6;
    *(undefined4 *)(puVar5 + 4) = uVar7;
    CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar5);
    (**(code **)(param_1 + 0xd4))(*(undefined4 *)(param_1 + 0xd8));
    *(undefined1 *)(param_1 + 4) = 0;
  }
  else if (sVar1 == -0x7feb) {
    iVar10 = *(int *)(param_1 + 0x74);
    uVar6 = *(undefined4 *)(iVar10 + 8);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar10 + 4);
    *(undefined4 *)(param_1 + 0x7c) = uVar6;
    uVar6 = *(undefined4 *)(iVar10 + 0xc);
    *(undefined2 *)(param_1 + 0x6e) = *(undefined2 *)(iVar10 + 0x10);
    CsrUtf8StrNCpy(param_1 + 0x92,uVar6,0x33);
    CsrUtf8StrTruncate(param_1 + 0x92,0x32);
    iVar8 = __stack_chk_guard;
    if (*(char *)(param_1 + 0x72) == '\0') {
      *(undefined1 *)(param_1 + 4) = 8;
      iVar3 = __stack_chk_guard;
      if (iVar4 == iVar8) {
        uVar2 = *(undefined2 *)(iVar10 + 0x14);
        sVar1 = *(short *)(iVar10 + 0x12);
        if (*(char *)(iVar10 + 0x16) == '\0') {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,"\nAllow local ");
          }
        }
        else {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,"\nAllow peer ");
          }
        }
        if (sVar1 == 2) {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,
                                "initiated l2cap connection to service %o from device %s (%04X:%02X:%06X/%X) on PSM 0x%02X [Y/N]: "
                                ,*(undefined2 *)(param_1 + 0x6e),param_1 + 0x92,
                                *(undefined2 *)(param_1 + 0x7e),*(undefined1 *)(param_1 + 0x7c),
                                *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x68),
                                uVar2);
          }
        }
        else {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,
                                "initiated rfcomm connection to service %o from device %s (%04X:%02X:%06X/%X) on local server channel 0x%02X [Y/N]: "
                                ,*(undefined2 *)(param_1 + 0x6e),param_1 + 0x92,
                                *(undefined2 *)(param_1 + 0x7e),*(undefined1 *)(param_1 + 0x7c),
                                *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x68),
                                uVar2);
          }
        }
        if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_0013e8e2;
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar5 = 6;
    *(undefined1 *)(puVar5 + 1) = 1;
    uVar6 = *(undefined4 *)(param_1 + 0x78);
    uVar7 = *(undefined4 *)(param_1 + 0x7c);
    goto LAB_0013e87e;
  }
  if (iVar4 == __stack_chk_guard) {
    return;
  }
LAB_0013e8e2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
