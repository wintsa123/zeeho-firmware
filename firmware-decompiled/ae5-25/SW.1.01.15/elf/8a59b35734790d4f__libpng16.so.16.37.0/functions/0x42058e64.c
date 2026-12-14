// 功能：实现 png_set_mem_fn：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x3a4、0x3a8、0x3ac。
// 名称：png_set_mem_fn
// 地址：0x42058e64
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_mem_fn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x3a4) = param_2;
    *(undefined4 *)(param_1 + 0x3a8) = param_3;
    *(undefined4 *)(param_1 + 0x3ac) = param_4;
  }
  return;
}
