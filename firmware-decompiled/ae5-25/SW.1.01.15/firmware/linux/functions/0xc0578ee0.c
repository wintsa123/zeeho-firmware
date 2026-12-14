// 功能：向 MMU 页表写入一个字并做字节序翻转，生成大端格式的页表项。
// 名称：_WritePageEntry.part.0
// 地址：0xc0578ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

void _WritePageEntry_part_0(uint *param_1,uint param_2)

{
  *param_1 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
             param_2 >> 0x18;
  return;
}
