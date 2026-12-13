// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：stty
// 地址：0x41e0465c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 stty(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (param_2 == 0) {
    uVar1 = 0x16;
  }
  else {
    uVar1 = 0x26;
  }
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar1;
  return 0xffffffff;
}
