// 功能：功能未能确认；可见对 open64 的调用。
// 名称：chunkmem_open
// 地址：0x17c40
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* chunkmem_open() */

int chunkmem_open(void)

{
  int iVar1;

  iVar1 = open64("/dev/chunkmem",2);
  if (iVar1 < 0) {
    printf("open %s failed\n","/dev/chunkmem");
    return -1;
  }
  return iVar1;
}
