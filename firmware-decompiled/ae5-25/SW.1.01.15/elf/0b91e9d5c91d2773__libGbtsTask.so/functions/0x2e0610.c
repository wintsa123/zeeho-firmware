// 功能：实现 CsrBtGattExchangeMtuReqHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListSearch、CsrBtGattNewReqHandler，使用字符串 "BtGattExchangeMtuReqHandler gattid:%d,mtu:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattExchangeMtuReqHandler
// 地址：0x2e0610
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattExchangeMtuReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = *(undefined2 **)(param_1 + 0xc);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtGattExchangeMtuReqHandler gattid:%d,mtu:%d",
                        *(undefined4 *)(puVar3 + 2),puVar3[6]);
  }
  *puVar3 = 0x100;
  CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtconnIdFromIdMask,puVar3 + 4);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s mtu:%d,connectid:%d","CsrBtGattExchangeMtuReqHandler",
                        puVar3[6],*(undefined4 *)(puVar3 + 4));
  }
  CsrBtGattNewReqHandler
            (param_1,puVar3,*(undefined4 *)(puVar3 + 4),*(undefined4 *)(puVar3 + 2),&DAT_002dc199,0,
             0);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
