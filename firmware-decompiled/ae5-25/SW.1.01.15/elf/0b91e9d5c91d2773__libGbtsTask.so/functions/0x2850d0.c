// 功能：功能未能确认；可见对 CsrPmemAlloc、__android_log_print 的调用。
// 名称：L2CA_ConfigRsp
// 地址：0x2850d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_ConfigRsp(undefined2 param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4,
                   undefined2 param_5,undefined1 param_6,undefined4 param_7,undefined2 param_8,
                   undefined2 param_9,undefined4 param_10,undefined4 param_11,undefined1 param_12,
                   undefined4 param_13,byte param_14)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x30);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_ConfigRsp");
  }
  *(undefined4 *)(puVar2 + 4) = param_3;
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar2 + 2) = param_2;
  puVar2[7] = param_5;
  puVar2[1] = param_1;
  puVar2[6] = param_4;
  *(undefined1 *)(puVar2 + 8) = param_6;
  *(undefined1 *)(puVar2 + 0x12) = param_12;
  *(undefined4 *)(puVar2 + 0x14) = param_13;
  *(undefined4 *)(puVar2 + 10) = param_7;
  puVar2[0x16] = (ushort)param_14;
  *puVar2 = 0x5f6;
  puVar2[0xc] = param_8;
  puVar2[0xd] = param_9;
  *(undefined4 *)(puVar2 + 0xe) = param_10;
  *(undefined4 *)(puVar2 + 0x10) = param_11;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar2);
  return;
}
