// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：zone_batchsize
// 地址：0xc0465478
// 组件：Linux
// 反编译器：Ghidra 12.2

int zone_batchsize(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x28) >> 10;
  if (0x80000 < uVar1 * 0x1000) {
    return 0x1f;
  }
  if (uVar1 < 4) {
    return 0;
  }
  return (0x80000000U >> LZCOUNT(((int)uVar1 >> 2) + (*(uint *)(param_1 + 0x28) >> 0xd))) - 1;
}
