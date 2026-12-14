// 功能：构造 blkcipher 类型（"blkcipher"）的 netlink 报告，包含 blocksize、min/max keysize、ivsize 与驱动名，缺省驱动名 "<default>"。
// 名称：crypto_blkcipher_report
// 地址：0xc0507e24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_blkcipher_report(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *__src;
  char acStack_a8 [64];
  char acStack_68 [63];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  strncpy(acStack_a8,"blkcipher",0x40);
  __src = *(char **)(param_2 + 0xb8);
  if (__src == (char *)0x0) {
    __src = "<default>";
  }
  strncpy(acStack_68,__src,0x40);
  uStack_28 = *(undefined4 *)(param_2 + 0x14);
  uStack_24 = *(undefined4 *)(param_2 + 0xbc);
  uStack_20 = *(undefined4 *)(param_2 + 0xc0);
  uStack_1c = *(undefined4 *)(param_2 + 0xc4);
  uStack_29 = 0;
  iVar1 = nla_put(param_1,4,0x90,acStack_a8);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffa6;
  }
  return uVar2;
}
