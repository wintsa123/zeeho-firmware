// 功能：实现 dm_acl_find_by_handle：解析输入并执行相应处理流程；调用 block，包含循环遍历。
// 名称：dm_acl_find_by_handle
// 地址：0x2640d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026410c) */

void dm_acl_find_by_handle(ushort param_1)

{
  int *piVar1;

  for (piVar1 = (int *)p_acl_list;
      (piVar1 != (int *)0x0 && (*(ushort *)(piVar1 + 1) != (param_1 & 0xfff)));
      piVar1 = (int *)*piVar1) {
  }
  return;
}
