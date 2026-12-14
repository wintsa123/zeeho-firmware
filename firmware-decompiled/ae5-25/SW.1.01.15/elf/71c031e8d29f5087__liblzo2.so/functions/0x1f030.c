// 功能：实现 lzo1y_999_compress_level：转换、编码或序列化数据；调用 lzo1y_999_compress_internal，根据条件分支处理，返回处理结果。
// 名称：lzo1y_999_compress_level
// 地址：0x1f030
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1y_999_compress_level(void)

{
  undefined4 uVar1;
  int in_stack_00000010;

  if (in_stack_00000010 - 1U < 9) {
    uVar1 = lzo1y_999_compress_internal();
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
