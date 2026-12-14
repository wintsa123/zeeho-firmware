// 功能：实现 CsrBtScLeSecurityIndHandler：处理相关业务逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、CsrBtScResetInstData、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScLeSecurityIndHandler
// 地址：0x187be0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScLeSecurityIndHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar2 = __stack_chk_guard;
  if (((*(char *)(param_1 + 0x14c) == '\x01') && (*(char *)(param_1 + 0x194) != '\0')) &&
     (*(char *)(param_1 + 0x1b0) != '\0')) {
    *(undefined1 *)(param_1 + 0x1b0) = 0;
    puVar3 = (undefined2 *)CsrPmemAlloc(2);
    uVar1 = *(undefined2 *)(param_1 + 2);
    *puVar3 = 0x801a;
    CsrSchedMessagePut(uVar1,0x102,puVar3);
  }
  if (*(char *)(param_1 + 4) == '\x03') {
    if (iVar2 == __stack_chk_guard) {
      CsrBtScResetInstData(param_1);
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
