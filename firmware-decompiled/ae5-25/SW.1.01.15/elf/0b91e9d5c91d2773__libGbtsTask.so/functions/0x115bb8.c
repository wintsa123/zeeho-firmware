// 功能：发送 Reconfiguration。
// 名称：sendReconfiguration
// 地址：0x115bb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sendReconfiguration(int param_1)

{
  byte bVar1;
  void *__src;
  int iVar2;
  void *__dest;
  undefined2 *puVar3;
  byte local_1d;
  int local_1c;

  local_1c = __stack_chk_guard;
  __src = (void *)filtersGetConfig(param_1,&local_1d);
  if ((__src == (void *)0x0) || (local_1d == 0)) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,
                          "Could not get local capabilities of filters, reconfiguration failed\n");
    }
  }
  else {
    __dest = (void *)CsrPmemAlloc();
    memcpy(__dest,__src,(uint)local_1d);
    puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar3 = 9;
    *(undefined1 *)(puVar3 + 1) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2b);
    bVar1 = *(byte *)(param_1 + 0xc0);
    *(byte *)(param_1 + 0xc0) = bVar1 + 1;
    puVar3[2] = (ushort)local_1d;
    *(void **)(puVar3 + 4) = __dest;
    *(byte *)((int)puVar3 + 3) = bVar1 & 0xf;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar3);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,
                          "Sending reconfiguration request with local capabilities...\n");
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
