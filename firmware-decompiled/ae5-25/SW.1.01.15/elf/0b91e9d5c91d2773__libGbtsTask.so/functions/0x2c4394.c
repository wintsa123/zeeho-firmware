// 功能：实现 CsrBtLeBrowserAppStartWriteClientConfig：初始化、分配或创建对象并建立所需关联；调用 CsrBtLeBrowserAppUuid16ToUuid128、CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "LeBrowserAppStartWriteClientConfig error, ser…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtLeBrowserAppStartWriteClientConfig
// 地址：0x2c4394
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppStartWriteClientConfig
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtLeBrowserAppUuid16ToUuid128(0x2902);
  uVar3 = CsrBtLeBrowserAppUuid16ToUuid128(param_2);
  uVar4 = CsrBtLeBrowserAppUuid16ToUuid128(param_3);
  iVar5 = CsrCmnListSearch(*(undefined4 *)(param_1 + 0x38),CsrBtGattAppDbFindPrimServiceByUuid,uVar3
                          );
  if (iVar5 == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,
                          "LeBrowserAppStartWriteClientConfig error, service:%04X not found",param_2
                         );
    }
  }
  else {
    iVar5 = CsrCmnListSearch(iVar5 + 0x20,CsrBtGattAppDbFindCharacByUuid,uVar4);
    if (iVar5 == 0) {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,
                            "LeBrowserAppStartWriteClientConfig error, Charac:%04X not found",
                            param_3);
      }
    }
    else {
      iVar6 = CsrCmnListSearch(*(int *)(*(int *)(param_1 + 0x38) + 0x20) + 0x24,
                               CsrBtGattAppDbFindCharacDescrByUuid,uVar2);
      if (iVar6 != 0) {
        uVar7 = CsrBtGattWriteClientConfigurationReq_struct
                          (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x34),0,0,0,
                           *(undefined2 *)(iVar6 + 0x1a),*(undefined2 *)(iVar5 + 0x1c),param_4,0);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar7);
        CsrPmemFree(uVar3);
        CsrPmemFree(uVar4);
        CsrPmemFree(uVar2);
        uVar2 = 1;
        goto LAB_002c4456;
      }
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,
                            "LeBrowserAppStartWriteClientConfig error, CharacDescr:%04X not found",
                            param_3);
      }
    }
  }
  CsrPmemFree(uVar3);
  CsrPmemFree(uVar4);
  CsrPmemFree(uVar2);
  uVar2 = 0;
LAB_002c4456:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
