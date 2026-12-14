// 功能：实现 gap_start_bredr_le_search：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtGapRemoveDeviceInKeyList、CsrPmemAlloc，使用字符串 "gocgap"，根据条件分支处理，读写参数对象字段。
// 名称：gap_start_bredr_le_search
// 地址：0x134980
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_start_bredr_le_search(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  iVar7 = gapAppInstData;
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    cVar1 = *(char *)(iVar7 + 0x4c);
  }
  else {
    __android_log_print(4,"gocgap","%s","gap_start_bredr_le_search");
    cVar1 = *(char *)(iVar7 + 0x4c);
  }
  if (cVar1 == '\x01') {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,"gocgap","%s error already searching","gap_start_bredr_le_search");
    }
    uVar6 = 0;
  }
  else {
    *(undefined1 *)(iVar7 + 0x48) = 0;
    *(undefined2 *)(iVar7 + 0xa8) = 0;
    *(undefined1 *)(iVar7 + 0x4c) = 1;
    CsrBtGapRemoveDeviceInKeyList(iVar7 + 0xa4);
    if (param_1 == 0) {
      *(undefined4 *)(iVar7 + 0x58) = 0x144;
    }
    else {
      *(undefined4 *)(iVar7 + 0x58) = 0x2144;
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(0x2c);
    *puVar5 = 3;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar7 + 0x58);
    uVar2 = CSR_BT_GAP_APP_IFACEQUEUE;
    *(undefined4 *)(puVar5 + 6) = 20000;
    *(undefined4 *)(puVar5 + 0xe) = 0x9e8b33;
    *(undefined1 *)(puVar5 + 0x14) = 4;
    puVar5[1] = uVar2;
    *(undefined4 *)(puVar5 + 4) = 0;
    *(undefined4 *)(puVar5 + 10) = 0;
    *(undefined4 *)(puVar5 + 0xc) = 0;
    *(undefined4 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x12) = 0;
    *(undefined1 *)(puVar5 + 8) = 0x80;
    *(undefined1 *)((int)puVar5 + 0x29) = 0x80;
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar5);
    uVar6 = 1;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
