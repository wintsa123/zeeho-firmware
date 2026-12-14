// 功能：内部函数：初始化全局对象并登记析构回调；调用 block、__monstartup、__cxa_atexit，使用字符串 "1.6.3"，并访问全局量 DAT_00024084，根据条件分支处理。
// 名称：FUN_00010bcc
// 地址：0x10bcc
// 组件：dfbinput
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010be0) */

void FUN_00010bcc(void)

{
  if (DAT_00024084 == 0) {
    DAT_00024084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00024070);
    return;
  }
  return;
}
