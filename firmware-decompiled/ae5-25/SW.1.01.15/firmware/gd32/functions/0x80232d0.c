// 功能：读取震动灵敏度的三位编码，值为 7 时回退到 3。
// 名称：FUN_080232d0
// 地址：0x80232d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080232d0(void)

{
  uint uVar1;

  uVar1 = (DAT_20007ed7 & 0x7f) >> 4;
  if (uVar1 == 7) {
    uVar1 = 3;
  }
  return uVar1;
}
