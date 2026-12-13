// 功能：功能未能确认；可见对 down_read、generic_block_bmap 的调用。
// 名称：_fat_bmap
// 地址：0xc04d99ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 _fat_bmap(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;

  down_read(*param_1 + -0x10);
  uVar1 = generic_block_bmap(param_1,0xc04d98d1,param_3,param_4,0xc04d98d1);
  up_read(*param_1 + -0x10);
  return uVar1;
}
