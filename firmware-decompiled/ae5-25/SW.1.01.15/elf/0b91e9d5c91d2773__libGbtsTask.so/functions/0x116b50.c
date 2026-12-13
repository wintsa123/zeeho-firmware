// 功能：处理 AvGetCapabilitiesInd。
// 名称：handleAvGetCapabilitiesInd
// 地址：0x116b50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvGetCapabilitiesInd(int param_1,short *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  void *__src;
  undefined2 *puVar4;
  void *__dest;
  undefined2 uVar5;
  int iVar6;
  byte local_25;
  int local_24;

  local_24 = __stack_chk_guard;
  uVar2 = getIndexFromAvConnId(param_1,(char)param_2[1]);
  if (uVar2 == 3) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleAvGetCapabilitiesInd");
    }
  }
  else {
    handleA2dpGetCapabilitiesInd(param_2);
    *(char *)(param_1 + 0x10) = (char)uVar2;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      iVar6 = param_1 + (short)uVar2 * 8;
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar6 + 0x116),
               (uint)*(byte *)(iVar6 + 0x114),*(uint *)(iVar6 + 0x110));
      __android_log_print(4,&DAT_002fd634,"%s:%s currentconnection=%d","handleAvGetCapabilitiesInd",
                          (char *)(iVar3 + 100),*(undefined1 *)(param_1 + 0x10));
    }
    __src = (void *)filtersGetCaps(param_1,&local_25);
    if ((uVar2 < 3 && __src != (void *)0x0) &&
       (iVar3 = av_has_other_connection(param_1 + (uVar2 + 0x22) * 8), iVar3 == 0)) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"Remote side requested capabilities, sending response\n"
                           );
      }
      if (*param_2 == -0x7ffd) {
        puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
        *puVar4 = 0x15;
        *(char *)(puVar4 + 1) = (char)param_2[1];
        uVar1 = *(undefined1 *)((int)param_2 + 3);
        *(void **)(puVar4 + 4) = __src;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(undefined1 *)((int)puVar4 + 3) = uVar1;
        puVar4[2] = (ushort)local_25;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
      }
      else {
        __dest = (void *)CsrPmemAlloc(local_25 + 2);
        memcpy(__dest,__src,(uint)local_25);
        *(undefined1 *)((int)__dest + (uint)local_25) = 8;
        *(undefined1 *)((int)__dest + local_25 + 1) = 0;
        CsrPmemFree(__src);
        puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
        *puVar4 = 0x22;
        *(char *)(puVar4 + 1) = (char)param_2[1];
        uVar1 = *(undefined1 *)((int)param_2 + 3);
        *(undefined1 *)(puVar4 + 6) = 0;
        *(void **)(puVar4 + 4) = __dest;
        *(undefined1 *)((int)puVar4 + 3) = uVar1;
        puVar4[2] = local_25 + 2;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,
                            "GetCapabilities command rejected - note that capabilities is not supported for MP3\n"
                           );
      }
      if (*param_2 == -0x7ffd) {
        puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
        uVar5 = 0x15;
      }
      else {
        puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
        uVar5 = 0x22;
      }
      *puVar4 = uVar5;
      *(char *)(puVar4 + 1) = (char)param_2[1];
      uVar1 = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)(puVar4 + 6) = 0x12;
      puVar4[2] = 0;
      *(undefined1 *)((int)puVar4 + 3) = uVar1;
      *(undefined4 *)(puVar4 + 4) = 0;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
