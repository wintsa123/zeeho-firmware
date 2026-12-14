// 功能：实现 sigemptyset：处理相关业务逻辑；调用 coprocessor_movefromRt、memset，根据条件分支处理，返回处理结果。
// 名称：sigemptyset
// 地址：0x41d97968
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__set == (sigset_t *)0x0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  memset(__set,0,0x80);
  return 0;
}
