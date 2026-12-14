// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_00015a04、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_0002d1b4、DAT_0002d1bc，根据条件分支处理，返回处理结果。
// 名称：FUN_000164b4
// 地址：0x164b4
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined * FUN_000164b4(undefined4 param_1)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002d1b4 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0002d1b4), iVar1 != 0)) {
    FUN_00015a04(&DAT_0002d1bc);
    __cxa_guard_release(&DAT_0002d1b4);
    __aeabi_atexit(&DAT_0002d1bc,FUN_00015edc + 1,&DAT_0002d188,FUN_00015edc + 1,param_1,
                   FUN_00015edc + 1);
  }
  if (DAT_0002d1b8 == '\0') {
    DAT_0002d1b8 = '\x01';
    FUN_00015fcc(&DAT_0002d1bc);
  }
  return &DAT_0002d1bc;
}
