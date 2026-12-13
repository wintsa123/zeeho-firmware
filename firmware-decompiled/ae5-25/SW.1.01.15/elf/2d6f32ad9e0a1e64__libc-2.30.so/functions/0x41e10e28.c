// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：clock_nanosleep
// 地址：0x41e10e28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int clock_nanosleep(clockid_t __clock_id,int __flags,timespec *__req,timespec *__rem)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__clock_id == 3) {
    return 0x16;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (__clock_id == 2) {
    __clock_id = -6;
  }
  if (*(int *)(iVar1 + -0x4c0) == 0) {
    uVar2 = FUN_41d88d10(__clock_id);
  }
  else {
    uVar3 = FUN_41dc335c();
    uVar2 = FUN_41d88d10(__clock_id,__flags,__req,__rem);
    FUN_41dc33cc(uVar3);
  }
  if (uVar2 < 0xfffff001) {
    iVar1 = 0;
  }
  else {
    iVar1 = -uVar2;
  }
  return iVar1;
}
