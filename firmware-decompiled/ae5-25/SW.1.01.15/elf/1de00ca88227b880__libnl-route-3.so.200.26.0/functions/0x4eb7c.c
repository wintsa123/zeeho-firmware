// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0004ea80、FUN_0004ea14、pktloc__create_buffer，使用字符串 "out of dynamic memory in pktloc__create_buffe…"，根据条件分支处理，读写参数对象字段。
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
