// 功能：实现 iconv_close：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt、FUN_41d896a0，根据条件分支处理，返回处理结果。
// 名称：iconv_close
// 地址：0x41d8919c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int iconv_close(iconv_t __cd)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__cd == (iconv_t)0xffffffff) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 9;
    return -1;
  }
  iVar1 = FUN_41d896a0();
  return -(uint)(iVar1 != 0);
}
