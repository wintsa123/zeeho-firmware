// 功能：功能未能确认；可见对 ERR_get_state 的调用。
// 名称：ERR_peek_error
// 地址：0x1008e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong ERR_peek_error(void)

{
  uint uVar1;
  ERR_STATE *pEVar2;
  ulong uVar3;
  uint uVar4;

  pEVar2 = ERR_get_state();
  uVar3 = 0;
  if (pEVar2 != (ERR_STATE *)0x0) {
    if (pEVar2->err_line[0xf] == pEVar2->err_line[0xe]) {
      uVar3 = 0;
    }
    else {
      uVar4 = pEVar2->err_line[0xf] + 1;
      uVar1 = -uVar4;
      uVar4 = uVar4 & 0xf;
      if (-1 < (int)uVar1) {
        uVar4 = -(uVar1 & 0xf);
      }
      uVar3 = pEVar2->err_flags[uVar4 + 0xe];
    }
  }
  return uVar3;
}
