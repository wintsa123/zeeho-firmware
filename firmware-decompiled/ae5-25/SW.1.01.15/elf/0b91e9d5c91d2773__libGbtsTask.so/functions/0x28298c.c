// 功能：实现 RfcFcReqSend：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：RfcFcReqSend
// 地址：0x28298c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void RfcFcReqSend(uint *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;

  iVar4 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    if (param_1 == (uint *)0x0) {
      iVar2 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar2 + 0x1e0),"null",4);
      *(undefined1 *)(iVar2 + 0x1e4) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar2 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar2 + 0x1e0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar2 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x31f768,iVar2 + 0x1e0);
  }
  iVar2 = __stack_chk_guard;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f8d0);
  }
  *puVar3 = 0x603;
  iVar4 = __stack_chk_guard;
  uVar5 = param_1[1];
  *(uint *)(puVar3 + 2) = *param_1;
  *(uint *)(puVar3 + 4) = uVar5;
  *(undefined4 *)(puVar3 + 6) = param_2;
  if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar3);
  return;
}
