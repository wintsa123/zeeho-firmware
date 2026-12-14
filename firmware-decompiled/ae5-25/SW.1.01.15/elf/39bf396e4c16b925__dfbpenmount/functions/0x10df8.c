// 功能：内部函数：初始化全局对象并登记析构回调；调用 block、__monstartup、__cxa_atexit，使用字符串 "/dev/ttyS0"，并访问全局量 DAT_0002207c，根据条件分支处理。
// 名称：FUN_00010df8
// 地址：0x10df8
// 组件：dfbpenmount
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010e0c) */

void FUN_00010df8(void)

{
  if (DAT_0002207c == 0) {
    DAT_0002207c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"/dev/ttyS0");
    __cxa_atexit(_mcleanup,0,DAT_00022078);
    return;
  }
  return;
}
