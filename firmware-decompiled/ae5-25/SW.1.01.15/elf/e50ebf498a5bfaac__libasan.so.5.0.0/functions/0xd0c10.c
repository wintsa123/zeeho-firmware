// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_000e3658、FUN_000e3604、FUN_000e6f10、zx，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理。
// 名称：FUN_000d0c10
// 地址：0xd0c10
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d0c10(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_2 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_linux.cc"
                 ,0x5a,"((to >= from)) != (0)",param_4,0,0);
  }
  if (param_2 != param_1) {
    iVar3 = param_2 - param_1;
    uVar1 = FUN_000e3658(param_1,iVar3);
    iVar2 = FUN_000e3604(uVar1,0);
    if (iVar2 != 0) {
      FUN_000e6f10("ERROR: AddresSanitizer failed to unmap 0x%zx (%zd) bytes at address %p\n",iVar3,
                   iVar3,param_1);
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_linux.cc"
                   ,0x62,"((\"unable to unmap\" && 0)) != (0)");
    }
  }
  return;
}
