// 功能：处理 GapAuthoriseInd。
// 名称：handleGapAuthoriseInd
// 地址：0x1354ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapAuthoriseInd
               (uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    iVar2 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar2 + 0xdc),0x14,"%04X%02X%06X",param_2 >> 0x10,param_2 & 0xff,param_1);
    __android_log_print(4,"gocgap","%s addr:%s addrType:%d name:%s serviceId:0x%X",
                        "handleGapAuthoriseInd",(char *)(iVar2 + 0xdc),param_5,param_3,param_4);
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar3 + 1) = 1;
  iVar2 = __stack_chk_guard;
  *puVar3 = 6;
  *(uint *)(puVar3 + 2) = param_1;
  *(uint *)(puVar3 + 4) = param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102);
  return;
}
