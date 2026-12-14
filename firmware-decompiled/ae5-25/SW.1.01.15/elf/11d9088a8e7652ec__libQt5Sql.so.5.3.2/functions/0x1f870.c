// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit、qAddPostRoutine，操作全局量 DAT_0003d700、DAT_0003d704，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f870
// 地址：0x1f870
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f870(undefined4 param_1)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0003d700 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0003d700), iVar1 != 0)) {
    DAT_0003d704 = &QHashData::shared_null;
    __cxa_guard_release(&DAT_0003d700);
    __aeabi_atexit(&DAT_0003d704,FUN_00020a3c + 1,&DAT_0003d6b4,FUN_00020a3c + 1,param_1,
                   FUN_00020a3c + 1);
  }
  if (DAT_0003d708 == '\0') {
    DAT_0003d708 = '\x01';
    qAddPostRoutine((_func_void *)&LAB_0001fde4_1);
  }
  return &DAT_0003d704;
}
