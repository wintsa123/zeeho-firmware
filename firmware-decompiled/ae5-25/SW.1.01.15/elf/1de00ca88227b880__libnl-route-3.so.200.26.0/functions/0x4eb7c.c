// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：FUN_0004eb7c
// 地址：0x4eb7c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * FUN_0004eb7c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  void *pvVar2;

  pvVar1 = malloc(0x30);
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 0xc) = param_2;
    pvVar2 = malloc(param_2 + 2);
    *(void **)((int)pvVar1 + 4) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      *(undefined4 *)((int)pvVar1 + 0x14) = 1;
      FUN_0004ea80(pvVar1,param_1,param_3,1,param_4);
      return pvVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0004ea14("out of dynamic memory in pktloc__create_buffer()");
}
