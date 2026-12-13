// 功能：功能未能确认；可见对 getpid 的调用。
// 名称：__res_randomid
// 地址：0x41e1c7b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __res_randomid(void)

{
  uint uVar1;

  uVar1 = getpid();
  return uVar1 & 0xffff;
}
