// 功能：功能未能确认；可见返回表达式 uVar2 == 0x79。
// 名称：FUN_000259d8
// 地址：0x259d8
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000259d8(void)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  FUN_00097222();
  while ((uVar1 = FUN_0009ce5c(&DAT_000d9090), uVar1 != 0xffffffff && (uVar1 != 10))) {
    if ((uVar2 == 0) && (((uVar1 & 0xff) != 0x20 && ((uVar1 & 0xff) != 9)))) {
      uVar2 = uVar1 & 0xff | 0x20;
    }
  }
  return uVar2 == 0x79;
}
