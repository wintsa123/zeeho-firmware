// 功能：通过过程链接表转发对 __monstartup 的调用。
// 名称：__monstartup
// 地址：0x10964
// 组件：dfbinspector
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}
