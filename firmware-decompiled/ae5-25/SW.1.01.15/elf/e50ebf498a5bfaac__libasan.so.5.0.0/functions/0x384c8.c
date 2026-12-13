// 功能：功能未能确认；函数体调用了 FUN_000e6d48、FUN_000ed6e4。
// 名称：FUN_000384c8
// 地址：0x384c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000384c8(int param_1,undefined4 param_2,char *param_3)

{
  uint uVar1;

  uVar1 = FUN_000e6d48(param_1,0x80,&DAT_000fff10,param_2);
  if (0x7f < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_descriptions.cc"
                 ,0x25,"((((unsigned int)len) < sizeof(name))) != (0)");
  }
  if (*param_3 == '\0') {
    return;
  }
  FUN_000e6d48(param_1 + uVar1,0x80 - uVar1," (%s)",param_3);
  return;
}
