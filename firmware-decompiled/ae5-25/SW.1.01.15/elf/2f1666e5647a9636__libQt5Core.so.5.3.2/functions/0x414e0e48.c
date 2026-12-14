// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d430、DAT_4178d434，根据条件分支处理，返回处理结果。
// 名称：FUN_414e0e48
// 地址：0x414e0e48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414e0e48(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_4178d430 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178d434 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178d434), iVar2 == 0)) {
      puVar1 = &DAT_4178d42c;
    }
    else {
      DAT_4178d42c = QArrayData::shared_null;
      DAT_4178d430 = -1;
      __cxa_guard_release(&DAT_4178d434);
      __aeabi_atexit(&DAT_4178d42c,0x414e0eb9,&DAT_4178cbf0);
      puVar1 = &DAT_4178d42c;
    }
  }
  return puVar1;
}
