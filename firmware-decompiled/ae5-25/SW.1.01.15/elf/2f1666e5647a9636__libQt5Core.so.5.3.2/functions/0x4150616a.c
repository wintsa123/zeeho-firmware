// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d534、DAT_4178d538，根据条件分支处理，返回处理结果。
// 名称：FUN_4150616a
// 地址：0x4150616a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4150616a(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_4178d534 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    uVar3 = DAT_4178d538 & 1;
    if (((DAT_4178d538 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_4178d538), iVar2 != 0)) {
      DAT_4178d528 = QHashData::shared_null;
      DAT_4178d52c = 100;
      DAT_4178d534 = -1;
      DAT_4178d520 = uVar3;
      DAT_4178d524 = uVar3;
      DAT_4178d530 = uVar3;
      __cxa_guard_release(&DAT_4178d538);
      __aeabi_atexit(&DAT_4178d520,0x41506e37,&DAT_4178cbf0);
      puVar1 = &DAT_4178d520;
    }
    else {
      puVar1 = &DAT_4178d520;
    }
  }
  return puVar1;
}
