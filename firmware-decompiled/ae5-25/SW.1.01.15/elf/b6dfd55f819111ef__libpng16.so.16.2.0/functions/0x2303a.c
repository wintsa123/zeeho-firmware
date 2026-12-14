// 功能：实现 png_set_shift：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1c4、0x2f5、0x2f9。
// 名称：png_set_shift
// 地址：0x2303a
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_shift(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 8;
    *(undefined4 *)(param_1 + 0x2f5) = *param_2;
    *(undefined1 *)(param_1 + 0x2f9) = *(undefined1 *)(param_2 + 1);
  }
  return;
}
