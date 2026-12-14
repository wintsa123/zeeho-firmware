// 功能：实现 freq_range_list_includes：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：freq_range_list_includes
// 地址：0x1a20c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 freq_range_list_includes(int *param_1,uint param_2)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    for (iVar1 = 0; param_1[1] != iVar1; iVar1 = iVar1 + 1) {
      if ((*(uint *)(*param_1 + iVar1 * 8) <= param_2) &&
         (param_2 <= *(uint *)(*param_1 + iVar1 * 8 + 4))) {
        return 1;
      }
    }
  }
  return 0;
}
