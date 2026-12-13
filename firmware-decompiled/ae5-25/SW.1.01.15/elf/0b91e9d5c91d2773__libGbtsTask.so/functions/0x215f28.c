// 功能：功能未能确认；可见对 CsrUint32Ser 的调用。
// 名称：iacPartSerialise
// 地址：0x215f28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void iacPartSerialise(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  if (param_4 != 0) {
    uVar4 = 0;
    do {
      uVar3 = uVar4 >> 4;
      uVar2 = uVar4 & 0xf;
      uVar4 = uVar4 + 1 & 0xff;
      CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + uVar3 * 4) + uVar2 * 4));
    } while (uVar4 != param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
