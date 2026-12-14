// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QThreadStorageData::QThreadStorageData、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d190、DAT_4178d194，根据条件分支处理，返回处理结果。
// 名称：FUN_414d9b8a
// 地址：0x414d9b8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_414d9b8a(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d190 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d190), iVar1 != 0)) {
    QThreadStorageData::QThreadStorageData
              ((QThreadStorageData *)&DAT_4178d194,(_func_void_void_ptr *)&DAT_414da101);
    DAT_4178d198 = 0xffffffff;
    __cxa_guard_release(&DAT_4178d190);
    __aeabi_atexit(&DAT_4178d194,&LAB_414d9c28_1,&DAT_4178cbf0);
  }
  return &DAT_4178d194;
}
