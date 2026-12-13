// 功能：向文件流写入数据（fwrite）。
// 名称：FUN_00063254
// 地址：0x63254
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00063254(int param_1)

{
  fwrite("NULL\n",1,5,*(FILE **)(param_1 + 0x14));
  return;
}
