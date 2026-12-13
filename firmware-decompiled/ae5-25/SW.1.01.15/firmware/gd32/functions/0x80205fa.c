// 功能：取索引低十一位定位位图中的字节和位，将对应位置一。
// 名称：FUN_080205fa
// 地址：0x80205fa
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080205fa(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = (param_1 & 0x7ff) >> 3;
  *(byte *)(param_2 + uVar1) = (byte)(1 << (param_1 & 7)) | *(byte *)(param_2 + uVar1);
  return;
}
