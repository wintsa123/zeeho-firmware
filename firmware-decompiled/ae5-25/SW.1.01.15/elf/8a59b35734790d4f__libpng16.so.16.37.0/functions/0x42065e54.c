// 功能：实现 png_set_swap：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0x298、0x1c4。
// 名称：png_set_swap
// 地址：0x42065e54
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_swap(int param_1)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 0x298) == '\x10')) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x10;
  }
  return;
}
