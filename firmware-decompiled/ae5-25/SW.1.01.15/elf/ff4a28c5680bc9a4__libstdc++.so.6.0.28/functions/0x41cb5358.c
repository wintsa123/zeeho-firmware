// 功能：std：读取 catalogs。
// 名称：get_catalogs
// 地址：0x41cb5358
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::get_catalogs() */

undefined8 * std::get_catalogs(void)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  uVar2 = DAT_41d6ab18 & 1;
  if (((DAT_41d6ab18 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_41d6ab18), iVar1 != 0)) {
    DAT_41d6ab1c._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_41d6ab24._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_41d6ab24._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_41d6ab1c._0_4_ = 0;
    DAT_41d6ab2c._0_4_ = 0;
    DAT_41d6ab2c._4_4_ = DAT_41d6ab1c._4_4_;
    DAT_41d6ab34 = uVar2;
    DAT_41d6ab38 = uVar2;
    DAT_41d6ab3c = uVar2;
    DAT_41d6ab40 = uVar2;
    __cxa_guard_release(&DAT_41d6ab18);
    __aeabi_atexit(&DAT_41d6ab1c,Catalogs::~Catalogs,&DAT_41d69094);
  }
  return &DAT_41d6ab1c;
}
