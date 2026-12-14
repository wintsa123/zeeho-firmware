// 功能：实现 truncate64：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：truncate64
// 地址：0x41e051e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int truncate64(char *__file,__off64_t __length)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_41d88d10(__file,0,(int)__length,(int)((ulonglong)__length >> 0x20));
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
