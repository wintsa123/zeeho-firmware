// 功能：功能未能确认；可见对 coprocessor_movefromRt、kill 的调用。
// 名称：killpg
// 地址：0x41d974c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int killpg(__pid_t __pgrp,int __sig)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__pgrp < 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  iVar1 = kill(-__pgrp,__sig);
  return iVar1;
}
