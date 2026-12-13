// 功能：功能未能确认；可见对 open64、__fortify_fail 的调用。
// 名称：__open64_2
// 地址：0x41dfd340
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __open64_2(char *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (-1 < (int)(param_2 << 0x19)) {
    if ((~param_2 & 0x404000) != 0) {
      open64(param_1,param_2,0x404000,param_4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __fortify_fail("invalid open64 call: O_CREAT or O_TMPFILE without mode");
}
