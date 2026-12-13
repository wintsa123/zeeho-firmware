// 功能：通过过程链接表转发对 random 的调用。
// 名称：random
// 地址：0x15da8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;

  lVar1 = random();
  return lVar1;
}
