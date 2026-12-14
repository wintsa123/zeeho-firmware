// 功能：实现 sbrk：处理相关业务逻辑；调用 brk、CARRY4、coprocessor_movefromRt，操作全局量 DAT_41e61688、LAB_41e035bc，根据条件分支处理，返回处理结果。
// 名称：sbrk
// 地址：0x41e03594
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * sbrk(intptr_t __delta)

{
  void *pvVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((__curbrk == (void *)0x0) || (DAT_41e61688 != 0)) && (iVar2 = brk((void *)0x0), iVar2 < 0)) {
    return (void *)0xffffffff;
  }
  pvVar1 = __curbrk;
  if (__delta == 0) {
    return __curbrk;
  }
  if (__delta < 1) {
    if (__curbrk < (void *)-__delta) goto LAB_41e035bc;
  }
  else if (CARRY4((uint)__curbrk,__delta)) {
LAB_41e035bc:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
    return (void *)0xffffffff;
  }
  iVar2 = brk((void *)((int)__curbrk + __delta));
  if (iVar2 < 0) {
    return (void *)0xffffffff;
  }
  return pvVar1;
}
