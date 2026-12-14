// 功能：实现 CsrBtPacAuthenticateResHandler：处理相关业务逻辑；调用 strlen、ObexUtilCliAuthenticateResponse、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacAuthenticateResHandler
// 地址：0x15200c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacAuthenticateResHandler(int param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;

  iVar1 = __stack_chk_guard;
  __s = *(char **)(param_2 + 0xc);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    if (0x14 < (sVar2 & 0xff)) {
      __s[0x14] = '\0';
    }
  }
  ObexUtilCliAuthenticateResponse
            (*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_2 + 8),param_2 + 4,param_2 + 0xc,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
