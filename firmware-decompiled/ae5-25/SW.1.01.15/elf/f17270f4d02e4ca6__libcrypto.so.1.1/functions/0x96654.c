// 功能：功能未能确认；函数体调用了 FUN_00171828。
// 名称：BN_mod_word
// 地址：0x96654
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong BN_mod_word(BIGNUM *a,ulong w)

{
  ulong extraout_r2;
  ulong uVar1;
  ulong *puVar2;
  ulong *puVar3;

  if (w == 0) {
    return 0xffffffff;
  }
  if (a->top < 1) {
    uVar1 = 0;
  }
  else {
    puVar3 = a->d;
    uVar1 = 0;
    puVar2 = puVar3 + a->top;
    do {
      puVar2 = puVar2 + -1;
      FUN_00171828(*puVar2,uVar1,w,0);
      uVar1 = extraout_r2;
    } while (puVar3 != puVar2);
  }
  return uVar1;
}
