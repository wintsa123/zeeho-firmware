// 功能：实现 attlib_execute_write_req：解析输入并执行相应处理流程；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：attlib_execute_write_req
// 地址：0x2867dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void attlib_execute_write_req
               (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 *)((int)puVar2 + 7) = 0;
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  *puVar2 = 0x912;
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
