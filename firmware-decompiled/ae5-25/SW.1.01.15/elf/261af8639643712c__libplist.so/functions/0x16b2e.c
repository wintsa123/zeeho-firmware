// 功能：实现 ptr_array_index：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ptr_array_index
// 地址：0x16b2e
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 ptr_array_index(int *param_1,uint param_2)

{
  if ((param_1 == (int *)0x0) || ((uint)param_1[1] <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*param_1 + param_2 * 4);
}
