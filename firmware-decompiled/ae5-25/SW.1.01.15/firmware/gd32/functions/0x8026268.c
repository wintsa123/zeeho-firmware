// 功能：用 0xff 重置 0x20005584 开始的 108 字节配置区，再登记各组状态。
// 名称：FUN_08026268
// 地址：0x8026268
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08026268(void)

{
  undefined4 in_r3;

  FUN_080202a2(&DAT_20005584,0xff,0x6c,in_r3,in_r3);
  FUN_0802593c(1,3);
  FUN_080240ac(0,4,1);
  FUN_080240ac(1,4);
  FUN_080240ac(4,4,1);
  FUN_080240ac(6,4,1);
  return;
}
