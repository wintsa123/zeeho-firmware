// 功能：实现 suspendStream：处理相关业务逻辑；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、CsrSchedMessagePut，使用字符串 "Suspending stream - please wait... "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：suspendStream
// 地址：0x1157e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void suspendStream(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 *puVar5;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined1 *)CsrPmemAlloc(1);
  *puVar3 = *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2b);
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"Suspending stream - please wait...\n");
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(8);
  *puVar5 = 0xd;
  bVar1 = *(byte *)(param_1 + 0xc0);
  *(byte *)(param_1 + 0xc0) = bVar1 + 1;
  *(byte *)(puVar5 + 1) = bVar1 & 0xf;
  *(undefined1 **)(puVar5 + 2) = puVar3;
  *(undefined1 *)((int)puVar5 + 3) = 1;
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar5);
  iVar4 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x128) = 2;
  if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
