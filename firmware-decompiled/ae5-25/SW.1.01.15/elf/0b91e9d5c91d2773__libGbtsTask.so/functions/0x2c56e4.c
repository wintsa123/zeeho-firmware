// 功能：实现 le_browser_read：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtLeBrowserAppUuid16ToUuid128、CsrCmnListSearch，使用字符串 "%s %d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：le_browser_read
// 地址：0x2c56e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_browser_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","le_browser_read",param_1);
  }
  iVar5 = __stack_chk_guard;
  if (param_1 < leBrowserAppInstCount) {
    iVar6 = (&leBrowserAppInstData)[param_1];
    if (*(char *)(iVar6 + 0xe) != '\0') {
      if (iVar3 == __stack_chk_guard) {
        uVar1 = CsrBtLeBrowserAppUuid16ToUuid128(param_2);
        uVar2 = CsrBtLeBrowserAppUuid16ToUuid128(param_3);
        iVar3 = CsrCmnListSearch(*(undefined4 *)(iVar6 + 0x38),CsrBtGattAppDbFindPrimServiceByUuid,
                                 uVar1);
        if (iVar3 == 0) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
            __android_log_print(6,&DAT_002fd634,
                                "LeBrowserAppStartReadValue error, service:%04X not found",param_2);
          }
        }
        else {
          iVar3 = CsrCmnListSearch(iVar3 + 0x20,CsrBtGattAppDbFindCharacByUuid,uVar2);
          if (iVar3 != 0) {
            uVar4 = CsrBtGattReadReq_struct
                              (*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x34),
                               *(undefined2 *)(iVar3 + 0x1c),0,0);
            CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
            CsrPmemFree(uVar1);
            CsrPmemFree(uVar2);
            uVar1 = 1;
            goto LAB_002c417e;
          }
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
            __android_log_print(6,&DAT_002fd634,
                                "LeBrowserAppStartReadValue error, Charac:%04X not found",param_3);
          }
        }
        CsrPmemFree(uVar1);
        CsrPmemFree(uVar2);
        uVar1 = 0;
LAB_002c417e:
        if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(uVar1);
        }
        return;
      }
      goto LAB_002c57b0;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s %d not connected","le_browser_read",param_1);
    }
  }
  else {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s connection:%d error","le_browser_read",param_1);
    }
  }
  iVar6 = 0;
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_002c57b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}
