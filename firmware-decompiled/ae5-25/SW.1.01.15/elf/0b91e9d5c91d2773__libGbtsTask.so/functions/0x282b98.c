// 功能：实现 RfcTestReqSend：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：RfcTestReqSend
// 地址：0x282b98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void RfcTestReqSend(uint *param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;

  iVar5 = __stack_chk_guard;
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
    __android_log_print(4,&DAT_002fd634,0x31f7e4,iVar2 + 0x1e0);
  }
  uVar3 = 0;
  if (param_2 != 0) {
    uVar3 = CsrMblkDataCreate(param_3,param_2,1);
  }
  iVar2 = __stack_chk_guard;
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f918);
  }
  *puVar4 = 0x60e;
  iVar5 = __stack_chk_guard;
  uVar6 = param_1[1];
  *(uint *)(puVar4 + 2) = *param_1;
  *(uint *)(puVar4 + 4) = uVar6;
  puVar4[6] = (short)param_2;
  *(undefined4 *)(puVar4 + 8) = uVar3;
  if (iVar2 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar4);
  return;
}
