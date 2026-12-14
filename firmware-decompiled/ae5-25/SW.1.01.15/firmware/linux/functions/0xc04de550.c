// 功能：UTF-32 到 UTF-8 包装：检查剩余长度后调用 utf32_to_utf8.part.0 完成编码。
// 名称：utf32_to_utf8
// 地址：0xc04de550
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 utf32_to_utf8(uint param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 < 0x110000) && ((param_1 & 0xfffff800) != 0xd800)) {
    uVar1 = utf32_to_utf8_part_0();
    return uVar1;
  }
  return 0xffffffff;
}
