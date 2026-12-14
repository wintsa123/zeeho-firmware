// 功能：实现 png_get_progressive_ptr：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x1a8，返回处理结果。
// 名称：png_get_progressive_ptr
// 地址：0x42059d50
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_progressive_ptr(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1a8);
  }
  return uVar1;
}
