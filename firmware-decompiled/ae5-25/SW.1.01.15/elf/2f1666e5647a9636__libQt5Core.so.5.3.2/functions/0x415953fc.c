// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QThreadStorageData::QThreadStorageData、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d7e8、DAT_4178d7ec，根据条件分支处理，返回处理结果。
// 名称：FUN_415953fc
// 地址：0x415953fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_415953fc(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d7e8 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d7e8), iVar1 != 0)) {
    QThreadStorageData::QThreadStorageData
              ((QThreadStorageData *)&DAT_4178d7ec,(_func_void_void_ptr *)&LAB_41595e1c_1);
    DAT_4178d7f0 = 0xffffffff;
    __cxa_guard_release(&DAT_4178d7e8);
    __aeabi_atexit(&DAT_4178d7ec,&LAB_41595490_1,&DAT_4178cbf0);
  }
  return &DAT_4178d7ec;
}
