// 功能：实现 nftw64：处理相关业务逻辑；调用 FUN_41dffcd4、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：nftw64
// 地址：0x41e00080
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int nftw64(char *__dir,__nftw64_func_t __func,int __descriptors,int __flag)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__flag & 0xffffffe0U) == 0) {
    iVar1 = FUN_41dffcd4(__dir,1,__func,__descriptors,__flag);
  }
  else {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = -1;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
  }
  return iVar1;
}
