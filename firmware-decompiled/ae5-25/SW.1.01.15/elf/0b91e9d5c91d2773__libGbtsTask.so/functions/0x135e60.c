// 功能：处理 GapSspJustworksInd。
// 名称：handleGapSspJustworksInd
// 地址：0x135e60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapSspJustworksInd
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined1 param_7)

{
  uint param3;
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint local_38;
  uint local_34;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_38 = param_2;
  local_34 = param_3;
  iVar1 = FUN_001335c4(param_2,param_3);
  if (iVar1 != 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      uVar3 = read_pair_list_count();
      __android_log_print(4,"gocgap",
                          "paired devices more than %d,and current have no idle device in pairlist",
                          uVar3);
    }
    puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
    *(undefined1 *)(puVar2 + 1) = 1;
    *puVar2 = 0x12;
    *(uint *)(puVar2 + 2) = local_38;
    *(uint *)(puVar2 + 4) = local_34;
    *(undefined1 *)((int)puVar2 + 0xd) = 1;
    *(undefined1 *)(puVar2 + 6) = 1;
    *(undefined1 *)(puVar2 + 7) = param_7;
    CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    param3 = local_34 >> 0x10;
    iVar1 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar1 + 0xdc),0x14,"%04X%02X%06X",param3,local_34 & 0xff,local_38);
    __android_log_print(4,"gocgap","%s cod:0x%X addr:%s addrType:%d name:%s authRequire:%d",
                        "handleGapSspJustworksInd",param_1,(char *)(iVar1 + 0xdc),param_7,param_4,
                        param_6);
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar2 + 1) = 1;
  *puVar2 = 0x12;
  *(uint *)(puVar2 + 2) = local_38;
  *(uint *)(puVar2 + 4) = local_34;
  *(undefined1 *)(puVar2 + 7) = param_7;
  *(undefined1 *)((int)puVar2 + 0xd) = 1;
  *(undefined1 *)(puVar2 + 6) = 1;
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
  hfp_cancle_tid(&local_38);
  ap_send_pair_state(&local_38,param_1,param_4,3,1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
