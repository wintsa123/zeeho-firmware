// 功能：功能未能确认；可见对 ERR_get_state 的调用。
// 名称：ERR_peek_last_error
// 地址：0x1008cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong ERR_peek_last_error(void)

{
  ERR_STATE *pEVar1;
  ulong uVar2;

  pEVar1 = ERR_get_state();
  uVar2 = 0;
  if (pEVar1 != (ERR_STATE *)0x0) {
    if (pEVar1->err_line[0xf] == pEVar1->err_line[0xe]) {
      uVar2 = 0;
    }
    else {
      uVar2 = pEVar1->err_flags[pEVar1->err_line[0xe] + 0xe];
    }
  }
  return uVar2;
}
