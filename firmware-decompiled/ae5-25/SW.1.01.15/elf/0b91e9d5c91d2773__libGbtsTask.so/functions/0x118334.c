// 功能：处理 AvGetConfigurationInd。
// 名称：handleAvGetConfigurationInd
// 地址：0x118334
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvGetConfigurationInd(int param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  void *__src;
  void *__dest;
  int iVar5;
  byte local_2d;
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar2 = getIndexFromShandle(param_1,*(undefined1 *)(param_2 + 2));
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 + (uVar2 + 0x22) * 8 == 0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 100),"null",4);
      *(undefined1 *)(iVar3 + 0x68) = 0;
    }
    else {
      iVar5 = param_1 + (short)uVar2 * 8;
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar5 + 0x116),
               (uint)*(byte *)(iVar5 + 0x114),*(uint *)(iVar5 + 0x110));
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s:%s","handleAvGetConfigurationInd",iVar3 + 100);
  }
  handleA2dpGetConfigurationInd(param_2);
  if (*(char *)((uint)*(byte *)(uVar2 * 0x30 + param_1 + 0x2a) + param_1 + 0xb8) == '\0' ||
      2 < uVar2) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar4 = 0x17;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 2);
    uVar1 = *(undefined1 *)(param_2 + 3);
    puVar4[2] = 0;
    *(undefined4 *)(puVar4 + 4) = 0;
    *(undefined1 *)((int)puVar4 + 3) = uVar1;
    *(undefined1 *)(puVar4 + 6) = 0x12;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
  }
  else {
    __src = (void *)filtersGetConfig(param_1,&local_2d);
    __dest = __src;
    if (local_2d != 0) {
      __dest = (void *)CsrPmemAlloc();
      memcpy(__dest,__src,(uint)local_2d);
    }
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar4 = 0x17;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 2);
    uVar1 = *(undefined1 *)(param_2 + 3);
    *(void **)(puVar4 + 4) = __dest;
    *(undefined1 *)(puVar4 + 6) = 0;
    *(undefined1 *)((int)puVar4 + 3) = uVar1;
    puVar4[2] = (ushort)local_2d;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
