// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_0001b05a、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_0002f2a0、DAT_0002f2a4，根据条件分支处理。
// 名称：FUN_0001b074
// 地址：0x1b074
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined *
FUN_0001b074(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002f2a0 << 0x1f)) &&
     (uVar2 = param_2, uVar3 = param_3, uVar4 = param_4, iVar1 = __cxa_guard_acquire(&DAT_0002f2a0),
     iVar1 != 0)) {
    FUN_0001b05a(&DAT_0002f2a4,param_1,param_2,param_3,param_4,uVar2,uVar3,uVar4);
    __cxa_guard_release(&DAT_0002f2a0);
    __aeabi_atexit(&DAT_0002f2a4,FUN_0001b29c + 1,&DAT_0002f210);
  }
  return &DAT_0002f2a4;
}
