// 功能：实现 le_browser_write：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtLeBrowserAppUuid16ToUuid128、CsrCmnListSearch，使用字符串 "%s %d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：le_browser_write
// 地址：0x2c57e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_browser_write(int param_1,undefined4 param_2,undefined4 param_3,void *param_4,ushort param_5
                     )

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__dest;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar4 = __stack_chk_guard;
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","le_browser_write",param_1);
  }
  iVar7 = __stack_chk_guard;
  if (param_1 < leBrowserAppInstCount) {
    iVar8 = (&leBrowserAppInstData)[param_1];
    if (*(char *)(iVar8 + 0xe) != '\0') {
      if (iVar4 == __stack_chk_guard) {
        uVar2 = CsrBtLeBrowserAppUuid16ToUuid128(param_2);
        uVar3 = CsrBtLeBrowserAppUuid16ToUuid128(param_3);
        iVar4 = CsrCmnListSearch(*(undefined4 *)(iVar8 + 0x38),CsrBtGattAppDbFindPrimServiceByUuid,
                                 uVar2);
        if (iVar4 == 0) {
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,
                                "LeBrowserAppStartWriteClientConfig error, service:%04X not found",
                                param_2);
          }
        }
        else {
          iVar4 = CsrCmnListSearch(iVar4 + 0x20,CsrBtGattAppDbFindCharacByUuid,uVar3);
          if (iVar4 != 0) {
            uVar1 = *(undefined2 *)(iVar4 + 0x1c);
            *(ushort *)(iVar8 + 0x40) = param_5;
            __dest = (void *)CsrPmemAlloc((uint)param_5);
            *(void **)(iVar8 + 0x3c) = __dest;
            memcpy(__dest,param_4,(uint)param_5);
            puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
            uVar10 = *(undefined4 *)(iVar8 + 0x3c);
            uVar9 = *(undefined4 *)(iVar8 + 0x34);
            uVar6 = *(undefined4 *)(iVar8 + 0x14);
            puVar5[2] = *(undefined2 *)(iVar8 + 0x40);
            *(undefined4 *)(puVar5 + 4) = uVar10;
            *puVar5 = uVar1;
            puVar5[1] = 0;
            uVar6 = CsrBtGattWriteReq_struct(uVar6,uVar9,0,1,puVar5);
            CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
            CsrPmemFree(uVar2);
            CsrPmemFree(uVar3);
            uVar2 = 1;
            goto LAB_002c45c4;
          }
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,
                                "LeBrowserAppStartWriteClientConfig error, Charac:%04X not found",
                                param_3);
          }
        }
        CsrPmemFree(uVar2);
        CsrPmemFree(uVar3);
        uVar2 = 0;
LAB_002c45c4:
        if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(uVar2);
        }
        return;
      }
      goto LAB_002c58c8;
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"%s %d not connected","le_browser_write",param_1);
    }
  }
  else {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"%s connection:%d error","le_browser_write",param_1);
    }
  }
  iVar8 = 0;
  if (iVar4 == __stack_chk_guard) {
    return;
  }
LAB_002c58c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar8);
}
