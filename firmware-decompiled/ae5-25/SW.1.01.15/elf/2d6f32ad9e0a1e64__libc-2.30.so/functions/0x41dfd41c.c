// 功能：实现 __openat_2：处理相关业务逻辑；调用 __fortify_fail、openat，使用字符串 "invalid openat call: O_CREAT or O_TMPFILE wit…"，根据条件分支处理。
// 名称：__openat_2
// 地址：0x41dfd41c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __openat_2(int param_1,char *param_2,uint param_3)

{
  if (((int)(param_3 << 0x19) < 0) || ((~param_3 & 0x404000) == 0)) {
                    /* WARNING: Subroutine does not return */
    __fortify_fail("invalid openat call: O_CREAT or O_TMPFILE without mode");
  }
  openat(param_1,param_2,param_3);
  return;
}
