// 功能：通过过程链接表转发对 semget 的调用。
// 名称：semget
// 地址：0x414cf950
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int semget(key_t __key,int __nsems,int __semflg)

{
  int iVar1;

  iVar1 = semget(__key,__nsems,__semflg);
  return iVar1;
}
