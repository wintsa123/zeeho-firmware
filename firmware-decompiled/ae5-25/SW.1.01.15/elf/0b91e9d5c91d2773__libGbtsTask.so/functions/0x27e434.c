// 功能：实现 rfc_send_init_cfm：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：rfc_send_init_cfm
// 地址：0x27e434
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_init_cfm(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)((int)puVar3 + 3) = 0;
  iVar2 = __stack_chk_guard;
  puVar3[1] = (short)param_1;
  *puVar3 = 0x680;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,6,puVar3);
  return;
}
