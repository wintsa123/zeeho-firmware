// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：fileno
// 地址：0x41dbd664
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fileno(FILE *__stream)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((-1 < __stream->_flags << 0x12) || (iVar1 = __stream->_fileno, iVar1 < 0)) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = -1;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 9;
  }
  return iVar1;
}
