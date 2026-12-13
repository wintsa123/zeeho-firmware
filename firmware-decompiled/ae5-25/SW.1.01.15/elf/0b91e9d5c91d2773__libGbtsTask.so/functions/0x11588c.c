// 功能：启动 GetConfiguration。
// 名称：startGetConfiguration
// 地址：0x11588c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startGetConfiguration(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Getting stream configuration - please wait...\n");
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(4);
  *puVar4 = 8;
  *(undefined1 *)(puVar4 + 1) =
       *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2b);
  bVar1 = *(byte *)(param_1 + 0xc0);
  *(byte *)(param_1 + 0xc0) = bVar1 + 1;
  *(byte *)((int)puVar4 + 3) = bVar1 & 0xf;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
  return;
}
