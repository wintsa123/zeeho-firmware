// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_41d69c44、DAT_41d6ab00，根据条件分支处理，返回处理结果。
// 名称：FUN_41cab020
// 地址：0x41cab020
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined8 * FUN_41cab020(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41d69c44 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41d69c44), iVar1 != 0)) {
    DAT_41d6ab00._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_41d6ab08._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_41d6ab08._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_41d6ab00._0_4_ = 0;
    DAT_41d6ab10._0_4_ = 0;
    DAT_41d6ab10._4_4_ = DAT_41d6ab00._4_4_;
    __cxa_guard_release(&DAT_41d69c44);
  }
  return &DAT_41d6ab00;
}
