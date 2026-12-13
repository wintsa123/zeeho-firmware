// 功能：功能未能确认。
// 名称：CsrBtEtherAddrWordSwap
// 地址：0x28b75c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtEtherAddrWordSwap(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  uVar1 = *param_2;
  uVar2 = param_2[2];
  param_1[1] = param_2[1] << 8 | param_2[1] >> 8;
  *param_1 = uVar1 << 8 | uVar1 >> 8;
  param_1[2] = uVar2 << 8 | uVar2 >> 8;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
