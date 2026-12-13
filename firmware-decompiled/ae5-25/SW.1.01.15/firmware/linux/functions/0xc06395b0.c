// 功能：注册 gifconf。
// 名称：register_gifconf
// 地址：0xc06395b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 register_gifconf(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 < 0x2b) {
    uVar1 = 0;
    *(undefined4 *)(&DAT_c084c3c0 + param_1 * 4) = param_2;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
