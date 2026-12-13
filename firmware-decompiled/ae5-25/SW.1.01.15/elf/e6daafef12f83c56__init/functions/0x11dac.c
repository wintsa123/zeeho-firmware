// 功能：通过过程链接表转发对 reboot 的调用。
// 名称：reboot
// 地址：0x11dac
// 组件：init
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int reboot(int __howto)

{
                    /* WARNING: Subroutine does not return */
  reboot(__howto);
}
