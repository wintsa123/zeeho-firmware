// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：le_browser_write_by_handle
// 地址：0x2c5b1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_browser_write_by_handle(int param_1,undefined2 param_2,void *param_3,size_t param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  void *__dest;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar2 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","le_browser_write_by_handle",param_1);
  }
  if (param_1 < leBrowserAppInstCount) {
    iVar4 = (&leBrowserAppInstData)[param_1];
    if (*(char *)(iVar4 + 0xe) != '\0') {
      *(short *)(iVar4 + 0x40) = (short)param_4;
      __dest = (void *)CsrPmemAlloc(param_4);
      *(void **)(iVar4 + 0x3c) = __dest;
      memcpy(__dest,param_3,param_4);
      puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar1 = *(undefined2 *)(iVar4 + 0x40);
      uVar7 = *(undefined4 *)(iVar4 + 0x34);
      uVar6 = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(iVar4 + 0x3c);
      *puVar5 = param_2;
      puVar5[2] = uVar1;
      puVar5[1] = 0;
      uVar6 = CsrBtGattWriteReq_struct(uVar6,uVar7,0,1,puVar5);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
      uVar3 = 1;
      goto LAB_002c5bac;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s %d not connected","le_browser_write_by_handle",param_1
                         );
      uVar3 = 0;
      goto LAB_002c5bac;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s connection:%d error","le_browser_write_by_handle",
                          param_1);
    }
  }
  uVar3 = 0;
LAB_002c5bac:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
