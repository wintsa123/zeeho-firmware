// 功能：实现 rfc_portneg_req：处理相关业务逻辑；调用 CsrPmemAlloc、memset、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：rfc_portneg_req
// 地址：0x28363c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_portneg_req(undefined2 param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar2 = memset(__s,0,0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f898);
  }
  puVar2[1] = param_1;
  *(undefined1 *)(puVar2 + 2) = param_2;
  *puVar2 = 0x60a;
  if (param_3 != (undefined4 *)0x0) {
    uVar4 = *param_3;
    *(undefined4 *)(puVar2 + 5) = param_3[1];
    *(undefined4 *)(puVar2 + 3) = uVar4;
    puVar2[7] = *(undefined2 *)(param_3 + 2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar2);
  return;
}
