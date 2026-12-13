// 功能：启动 Stream。
// 名称：startStream
// 地址：0x1155b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startStream(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined2 *puVar6;

  iVar3 = __stack_chk_guard;
  cVar1 = *(char *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x25);
  if (cVar1 == '\x01') {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"Configuring - please wait...\n");
    }
    puVar6 = (undefined2 *)CsrPmemAlloc(4);
    *puVar6 = 5;
    *(undefined1 *)(puVar6 + 1) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x24);
    bVar2 = *(byte *)(param_1 + 0xc0);
    *(byte *)(param_1 + 0xc0) = bVar2 + 1;
    *(byte *)((int)puVar6 + 3) = bVar2 & 0xf;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
    *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x26) = 1;
    *(undefined1 *)(param_1 + 0x128) = 2;
  }
  else if (cVar1 == '\x02') {
    puVar4 = (undefined1 *)CsrPmemAlloc(1);
    *puVar4 = *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2b);
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"Resuming - please wait...\n");
    }
    puVar6 = (undefined2 *)CsrPmemAlloc(8);
    *puVar6 = 0xb;
    bVar2 = *(byte *)(param_1 + 0xc0);
    *(byte *)(param_1 + 0xc0) = bVar2 + 1;
    *(byte *)(puVar6 + 1) = bVar2 & 0xf;
    *(undefined1 **)(puVar6 + 2) = puVar4;
    *(undefined1 *)((int)puVar6 + 3) = 1;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
    *(undefined1 *)(param_1 + 0x128) = 1;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
