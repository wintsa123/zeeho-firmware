// 功能：实现 rfc_datawrite_req：处理相关业务逻辑；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：rfc_datawrite_req
// 地址：0x28388c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_datawrite_req(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f8dc);
  }
  iVar3 = __stack_chk_guard;
  puVar2[2] = param_2;
  puVar2[1] = param_1;
  *(undefined4 *)(puVar2 + 4) = param_3;
  puVar2[6] = param_4;
  *puVar2 = 0x608;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar2);
  return;
}
