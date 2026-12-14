// 功能：实现 attlib_exchange_mtu_rsp：处理相关业务逻辑；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、CsrSchedMessagePut，使用字符串 "attlib_exchange_mtu_rsp server_mtu :%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：attlib_exchange_mtu_rsp
// 地址：0x28660c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void attlib_exchange_mtu_rsp
               (undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 1) = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 *)((int)puVar2 + 7) = 0;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"attlib_exchange_mtu_rsp server_mtu :%d ",param_3);
  }
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = (short)param_3;
  *puVar2 = 0x908;
  if (param_4 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(ATT_IFACEQUEUE,0x12,puVar2);
      return;
    }
  }
  else {
    *param_4 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
