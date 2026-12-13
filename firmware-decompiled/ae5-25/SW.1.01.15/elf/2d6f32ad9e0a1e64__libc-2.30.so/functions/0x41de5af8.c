// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_41de5af8
// 地址：0x41de5af8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41de5af8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (-1 < param_1) {
    uVar1 = FUN_41de5920(param_2,param_3,param_4);
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)((undefined *)0x8 + iVar2) == 0x26) {
    uVar1 = 0x7f;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
