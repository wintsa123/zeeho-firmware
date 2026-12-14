// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011598
// 地址：0x11598
// 组件：libidirectfbimageprovider_pnm.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011598(int param_1)

{
  ushort **ppuVar1;
  undefined4 uVar2;

  if (5 < *(byte *)(param_1 + 1) - 0x31) {
    return 0x192fa3ad;
  }
  ppuVar1 = __ctype_b_loc();
  uVar2 = 0x192fa3ad;
  if (((*ppuVar1)[*(byte *)(param_1 + 2)] & 0x2000) != 0) {
    uVar2 = 0;
  }
  return uVar2;
}
