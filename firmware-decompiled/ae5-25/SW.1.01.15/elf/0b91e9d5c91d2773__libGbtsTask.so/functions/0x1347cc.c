// 功能：实现 gap_start_le_search：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、hfp_get_pending_status、CsrBtGapRemoveDeviceInKeyList，使用字符串 "gocgap"，并访问全局量 LAB_0013480e，根据条件分支处理。
// 名称：gap_start_le_search
// 地址：0x1347cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_start_le_search(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;

  iVar3 = __stack_chk_guard;
  iVar5 = gapAppInstData;
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    cVar1 = *(char *)(iVar5 + 0x4c);
  }
  else {
    __android_log_print(4,"gocgap","%s","gap_start_le_search");
    cVar1 = *(char *)(iVar5 + 0x4c);
  }
  if (cVar1 == '\x01') {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,"gocgap","%s error already searching","gap_start_le_search");
    }
    uVar6 = 0;
  }
  else {
    iVar4 = hfp_get_pending_status();
    if (iVar4 == 0) {
      if (*(char *)(iVar5 + 0x11a) == '\0') {
        *(undefined1 *)(iVar5 + 0x48) = 0;
        *(undefined2 *)(iVar5 + 0xa8) = 0;
        *(undefined1 *)(iVar5 + 0x4c) = 1;
        CsrBtGapRemoveDeviceInKeyList(iVar5 + 0xa4);
        if (param_1 == 0) {
          *(undefined4 *)(iVar5 + 0x58) = 0x11c4;
        }
        else {
          *(undefined4 *)(iVar5 + 0x58) = 0x31c4;
        }
        puVar7 = (undefined2 *)CsrPmemAlloc(0x2c);
        *puVar7 = 3;
        *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(iVar5 + 0x58);
        uVar2 = CSR_BT_GAP_APP_IFACEQUEUE;
        *(undefined4 *)(puVar7 + 6) = 45000;
        *(undefined4 *)(puVar7 + 0xe) = 0x9e8b33;
        puVar7[1] = uVar2;
        *(undefined1 *)(puVar7 + 0x14) = 4;
        *(undefined1 *)(puVar7 + 8) = 0x80;
        *(undefined1 *)((int)puVar7 + 0x29) = 0x80;
        *(undefined4 *)(puVar7 + 4) = 0;
        *(undefined4 *)(puVar7 + 10) = 0;
        *(undefined4 *)(puVar7 + 0xc) = 0;
        *(undefined4 *)(puVar7 + 0x10) = 0;
        *(undefined4 *)(puVar7 + 0x12) = 0;
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar7);
      }
      else {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,"gocgap","%s device bond pending","gap_start_le_search");
          uVar6 = 1;
          goto LAB_0013480e;
        }
      }
    }
    else {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,"gocgap","%s error hf pending","gap_start_le_search");
        uVar6 = 1;
        goto LAB_0013480e;
      }
    }
    uVar6 = 1;
  }
LAB_0013480e:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
