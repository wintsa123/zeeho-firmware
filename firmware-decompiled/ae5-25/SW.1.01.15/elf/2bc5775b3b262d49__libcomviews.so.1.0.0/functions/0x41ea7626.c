// 功能：创建位流对象：分配 8 字节并清零长度与数据指针。
// 名称：BitStream_new
// 地址：0x41ea7626
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void BitStream_new(void)

{
  undefined4 *puVar1;

  puVar1 = malloc(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return;
}
