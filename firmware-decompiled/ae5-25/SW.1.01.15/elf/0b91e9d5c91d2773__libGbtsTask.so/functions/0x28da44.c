// 功能：实现 CsrBtUtilBllGetNofEntriesEx：查询、读取或获取所需数据；调用 block，包含循环遍历，读写参数对象字段。
// 名称：CsrBtUtilBllGetNofEntriesEx
// 地址：0x28da44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028da72) */

void CsrBtUtilBllGetNofEntriesEx(int param_1)

{
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 8)) {
  }
  return;
}
