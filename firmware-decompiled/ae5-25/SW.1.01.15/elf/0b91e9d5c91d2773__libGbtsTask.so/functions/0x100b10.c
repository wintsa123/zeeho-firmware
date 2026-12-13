// 功能：启动 ConnectAccept。
// 名称：startConnectAccept
// 地址：0x100b10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startConnectAccept(undefined1 *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined2 local_32;
  char *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  uVar1 = (uint)(byte)param_1[8];
  local_30 = (char *)0x0;
  if (uVar1 == 0xff) {
    uVar1 = 0;
    param_1[8] = 0;
  }
  local_1c = __stack_chk_guard;
  local_2c = 0;
  local_32 = 0;
  local_28 = 0;
  Nvs_GetHidInfo(param_1 + (uVar1 + 2) * 8,&local_30,&local_2c,&local_32,&local_28);
  if ((local_30 == (char *)0x0) || (*local_30 == '\0')) {
    local_20 = 0;
    local_24 = 0;
    iVar2 = CsrBtBdAddrEq(param_1 + ((byte)param_1[8] + 2) * 8,&local_24);
    if (iVar2 != 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,
                            "Device information not available, unable to accept connection\n");
      }
      CsrPmemFree(local_30);
      CsrPmemFree(local_2c);
      CsrPmemFree(local_28);
      goto LAB_00100c0c;
    }
    local_30 = (char *)CsrPmemAlloc(0x10);
    memset(local_30,0,0x10);
    pvVar3 = (void *)CsrPmemAlloc(0x38);
    puVar4 = memset(pvVar3,0,0x38);
    *puVar4 = 1;
    *(undefined1 *)(puVar4 + 2) = 0;
    puVar4[1] = CSR_BT_HIDH_APP_IFACEQUEUE;
    uVar5 = *(undefined4 *)((int)(param_1 + ((byte)param_1[8] + 2) * 8) + 4);
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_1 + ((byte)param_1[8] + 2) * 8);
    *(undefined4 *)(puVar4 + 6) = uVar5;
    puVar4[8] = 0xffff;
    if (local_30 != (char *)0x0) {
      *(char **)(puVar4 + 0x12) = local_30;
      *(undefined1 *)(puVar4 + 0x14) = 1;
    }
    *(undefined4 *)(puVar4 + 0x16) = 0;
    puVar4[0x18] = 0;
    uVar5 = 0;
  }
  else {
    pvVar3 = (void *)CsrPmemAlloc(0x38);
    puVar4 = memset(pvVar3,0,0x38);
    *puVar4 = 1;
    *(undefined1 *)(puVar4 + 2) = 0;
    puVar4[1] = CSR_BT_HIDH_APP_IFACEQUEUE;
    uVar5 = *(undefined4 *)((int)(param_1 + ((byte)param_1[8] + 2) * 8) + 4);
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_1 + ((byte)param_1[8] + 2) * 8);
    *(undefined4 *)(puVar4 + 6) = uVar5;
    puVar4[8] = 0xffff;
    if (local_30 != (char *)0x0) {
      *(char **)(puVar4 + 0x12) = local_30;
      *(undefined1 *)(puVar4 + 0x14) = 1;
    }
    *(undefined4 *)(puVar4 + 0x16) = local_2c;
    puVar4[0x18] = local_32;
    uVar5 = local_28;
  }
  *(undefined4 *)(puVar4 + 0x1a) = uVar5;
  CsrSchedMessagePut(CSR_BT_HIDH_IFACEQUEUE,0x11f,puVar4);
  *param_1 = 3;
LAB_00100c0c:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
