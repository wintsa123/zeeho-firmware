// 功能：实现 png_set_packing：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x2a0、0x1c4、0x2a1。
// 名称：png_set_packing
// 地址：0x23004
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_packing(int param_1)

{
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x2a0) < 8)) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 4;
    *(undefined1 *)(param_1 + 0x2a1) = 8;
  }
  return;
}
