// 功能：读取备份寄存器索引 15 和 16，按低半字在前的顺序合成 32 位返回值，未见读取状态检查。
// 名称：FUN_08048fd2
// 地址：0x8048fd2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint FUN_08048fd2(void)

{
  undefined4 local_c;

  FUN_0803d080(0xf,&local_c);
  FUN_0803d080(0x10,(int)&local_c + 2);
  return local_c;
}
