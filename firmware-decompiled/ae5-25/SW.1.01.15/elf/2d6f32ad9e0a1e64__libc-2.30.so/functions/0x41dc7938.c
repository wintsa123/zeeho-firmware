// 功能：功能未能确认；可见对 CARRY4、coprocessor_movefromRt 的调用。
// 名称：pvalloc
// 地址：0x41dc7938
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 pvalloc(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_41e61758 < 0) {
    FUN_41dc4000();
  }
  if (CARRY4(param_1,_dl_starting_up - 1U)) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
    return 0;
  }
  uVar1 = FUN_41dc7248(_dl_starting_up,1U - _dl_starting_up & param_1 + (_dl_starting_up - 1U));
  return uVar1;
}
