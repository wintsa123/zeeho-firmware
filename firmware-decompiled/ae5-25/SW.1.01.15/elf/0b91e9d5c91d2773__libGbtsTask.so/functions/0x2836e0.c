// 功能：实现 rfc_portneg_rsp：处理相关业务逻辑；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：rfc_portneg_rsp
// 地址：0x2836e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_portneg_rsp(undefined2 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xe);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f8a8);
  }
  puVar2[1] = param_1;
  *puVar2 = 0x60b;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar2 + 2) = *param_2;
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(puVar2 + 4) = uVar4;
  puVar2[6] = *(undefined2 *)(param_2 + 2);
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar2);
  return;
}
