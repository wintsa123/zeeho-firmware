// 功能：读取备份寄存器索引 19、20，合并为 32 位现场值。
// 名称：FUN_080490a8
// 地址：0x80490a8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080490a8(void)

{
  undefined4 local_c;

  FUN_0803d080(0x13,&local_c);
  FUN_0803d080(0x14,(int)&local_c + 2);
  return local_c;
}
