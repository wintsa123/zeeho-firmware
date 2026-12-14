// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_000e6f10、FUN_0002f574、FUN_000da268、FUN_000d39d8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00132204，根据条件分支处理。
// 名称：FUN_0002e794
// 地址：0x2e794
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0002e794(void)

{
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined4 local_1c;

  if (DAT_00132204 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_activation.cc"
                 ,0x60,"((!asan_is_deactivated)) != (0)",DAT_00132204,0,0);
  }
  if (DAT_00189984 != 0) {
    FUN_000e6f10("Deactivating ASan\n");
  }
  FUN_0002f574(&DAT_00132208);
  DAT_0013221c = FUN_000da268();
  DAT_00132220 = FUN_000d39d8();
  DAT_00132221 = DAT_00189a19;
  DAT_00132224 = DAT_00189a1c;
  FUN_000d39c8(0);
  FUN_000da258(1);
  local_1c = DAT_00132218;
  local_2c = 0;
  uStack_28 = 0;
  local_24 = "s located in the %s area.\n";
  _local_20 = CONCAT22((short)((uint)_DAT_00132214 >> 0x10),1);
  FUN_00031a4c(&local_2c);
  DAT_00132204 = 1;
  return;
}
