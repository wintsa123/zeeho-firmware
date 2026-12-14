// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_414dc29c、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d1b8、DAT_4178d1c8，根据条件分支处理，返回处理结果。
// 名称：FUN_414dc348
// 地址：0x414dc348
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_414dc348(void)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_4178d1b8 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178d1c8 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178d1c8), iVar2 == 0)) {
      puVar1 = &DAT_4178d1bc;
    }
    else {
      FUN_414dc29c(&DAT_4178d1bc);
      DAT_4178d1b8 = -1;
      __cxa_guard_release(&DAT_4178d1c8);
      __aeabi_atexit(&DAT_4178d1bc,0x414db655,&DAT_4178cbf0);
      puVar1 = &DAT_4178d1bc;
    }
  }
  return puVar1;
}
