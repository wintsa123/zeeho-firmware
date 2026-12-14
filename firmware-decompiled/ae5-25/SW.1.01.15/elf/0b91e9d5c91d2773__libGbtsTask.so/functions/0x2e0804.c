// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrCmnListSearch、CsrStateEventExceptionWithInfo、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "CSR_BT_GATT_WRITE_REQ no appElement"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002e0804
// 地址：0x2e0804
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e0804(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  undefined2 *puVar11;
  uint uVar12;

  iVar6 = __stack_chk_guard;
  puVar9 = *(undefined2 **)(param_2 + 0x10);
  if (*(int *)(puVar9 + 4) == 0x10000) {
    iVar7 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,puVar9 + 2);
    if (iVar7 == 0) {
      CsrStateEventExceptionWithInfo
                ("CSR_BT_GATT_WRITE_REQ no appElement",0x131,*puVar9,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x1193);
    }
    else if ((ushort)puVar9[7] != 0) {
      iVar8 = 0;
      uVar12 = 0;
      do {
        uVar1 = *(ushort *)(*(int *)(puVar9 + 8) + iVar8);
        if (((uVar1 < *(ushort *)(iVar7 + 0xe)) || (*(ushort *)(iVar7 + 0x10) < uVar1)) &&
           (uVar1 != 7)) {
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,&DAT_002fd634,"%s %d","csrBtGattWriteRestoreHandler",0x1189);
          }
          goto LAB_002e091e;
        }
        uVar12 = uVar12 + 1;
        iVar8 = iVar8 + 0xc;
      } while (uVar12 < (ushort)puVar9[7]);
    }
  }
  if (param_3 == 0) {
    uVar10 = 2;
  }
  else {
    puVar11 = *(undefined2 **)(puVar9 + 8);
    uVar1 = puVar9[6];
    uVar2 = *puVar11;
    *(undefined2 *)(param_2 + 0x16) = uVar2;
    if (uVar1 == 0x40) {
      uVar12 = (uint)(ushort)puVar11[2];
      if ((int)uVar12 < param_3 + -2) {
LAB_002e0978:
        attlib_write_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(param_2 + 0x2e),uVar2,uVar1,uVar12,
                         *(undefined4 *)(puVar11 + 4),0);
        *(undefined4 *)(puVar11 + 4) = 0;
        *(undefined4 *)(param_2 + 0x24) = 0;
        goto LAB_002e08a0;
      }
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"%s length:%d,mtu:%d","csrBtGattWriteRestoreHandler",
                            puVar11[2],param_3);
      }
LAB_002e0936:
      uVar10 = 9;
    }
    else if (uVar1 < 0x41) {
      if (uVar1 == 0) {
        sVar4 = puVar11[1];
        uVar1 = puVar11[2];
        uVar12 = (uint)uVar1;
        if ((sVar4 == 0) && ((int)uVar12 < param_3 + -2)) {
          uVar10 = *(undefined4 *)(puVar11 + 4);
          *(undefined **)(param_2 + 0x24) = &DAT_002dcb15;
          *(ushort *)(param_2 + 0x1c) = uVar1;
          *(code **)(param_2 + 0x28) = CsrBtGattWriteRequestSecurityHandler;
          *(undefined4 *)(param_2 + 0x18) = uVar10;
          *(undefined4 *)(puVar11 + 4) = 0;
          uVar5 = CSR_BT_GATT_IFACEQUEUE;
          uVar3 = *(undefined2 *)(param_2 + 0x2e);
          uVar10 = CsrMemDup(uVar10,uVar12);
          attlib_write_req(uVar5,uVar3,uVar2,0,uVar12,uVar10,0);
        }
        else {
          uVar10 = *(undefined4 *)(puVar11 + 4);
          *(code **)(param_2 + 0x28) = CsrBtGattPrepareWriteSecurityHandler;
          CsrBtGattGetAttPrepareWriteSend(param_2,sVar4,param_3,uVar12,uVar10);
        }
        goto LAB_002e08a0;
      }
LAB_002e0916:
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"%s %d","csrBtGattWriteRestoreHandler",0x120f);
      }
LAB_002e091e:
      uVar10 = 1;
    }
    else {
      if (uVar1 != 0xc0) {
        if (uVar1 != 0xffff) goto LAB_002e0916;
        uVar10 = *(undefined4 *)(puVar11 + 4);
        uVar2 = puVar11[2];
        uVar3 = puVar11[1];
        *(code **)(param_2 + 0x28) = CsrBtGattPrepareWriteSecurityHandler;
        CsrBtGattGetAttPrepareWriteSend(param_2,uVar3,param_3,uVar2,uVar10);
LAB_002e08a0:
        if (iVar6 == __stack_chk_guard) {
          return;
        }
        goto LAB_002e0a7e;
      }
      uVar12 = (uint)(ushort)puVar11[2];
      if ((int)uVar12 < param_3 + -0xe) goto LAB_002e0978;
      iVar7 = ap_is_log_enable();
      if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 2)) goto LAB_002e0936;
      __android_log_print(4,&DAT_002fd634,"%s x length:%d,mtu:%d","csrBtGattWriteRestoreHandler",
                          puVar11[2],param_3);
      uVar10 = 9;
    }
  }
  CsrBtGattWriteCfmSend(puVar9,uVar10,0x2e);
  if (iVar6 == __stack_chk_guard) {
    CsrBtGattQueueRestoreHandler(param_1,param_2);
    return;
  }
LAB_002e0a7e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
