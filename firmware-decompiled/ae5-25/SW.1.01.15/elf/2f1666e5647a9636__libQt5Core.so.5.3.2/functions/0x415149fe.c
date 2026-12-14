// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、operator_new、FUN_4151b514、FUN_414f55b6，操作全局量 DAT_4178d558、DAT_4178d55c，根据条件分支处理，返回处理结果。
// 名称：FUN_415149fe
// 地址：0x415149fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415149fe(void)

{
  int iVar1;
  void *pvVar2;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d558 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    pvVar2 = operator_new(0x1c);
    FUN_4151b514();
    DAT_4178d55c = pvVar2;
    FUN_414f55b6((int)pvVar2 + 4);
    DAT_4178d560 = 0xffffffff;
    __cxa_guard_release(&DAT_4178d558);
    __aeabi_atexit(&DAT_4178d55c,0x41514b25,&DAT_4178cbf0);
  }
  return &DAT_4178d55c;
}
