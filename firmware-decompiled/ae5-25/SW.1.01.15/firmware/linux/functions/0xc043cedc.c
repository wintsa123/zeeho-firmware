// 功能：非阻塞获取 console 锁：down_trylock 成功返回 1，失败返回 0，不睡眠。
// 名称：console_trylock
// 地址：0xc043cedc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 console_trylock(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  iVar1 = down_trylock(&DAT_c080a5c8);
  if (iVar1 == 0) {
    if (_DAT_c08397d4 != 0) {
      up(&DAT_c080a5c8);
      return 0;
    }
    _DAT_c08397d8 = 1;
    uVar2 = 1;
    _DAT_c08397dc = 0;
  }
  return uVar2;
}
