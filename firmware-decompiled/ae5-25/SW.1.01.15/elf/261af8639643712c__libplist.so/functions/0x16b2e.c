// 功能：功能未能确认。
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
