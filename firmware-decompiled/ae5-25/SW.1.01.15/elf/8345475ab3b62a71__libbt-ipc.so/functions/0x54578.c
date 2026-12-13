// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：store_bit
// 地址：0x54578
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint store_bit(uint param_1,uint param_2,int param_3)

{
  uint uVar1;

  uVar1 = 1 << (param_2 & 0xff);
  if (param_3 == 0) {
    return param_1 & ~uVar1;
  }
  return param_1 | uVar1;
}
