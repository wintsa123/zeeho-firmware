// 功能：将调用转交给 __insert_resource，不传入参数。
// 名称：insert_resource_conflict
// 地址：0xc0422400
// 组件：Linux
// 反编译器：Ghidra 12.2

void insert_resource_conflict(void)

{
  __insert_resource();
  return;
}
