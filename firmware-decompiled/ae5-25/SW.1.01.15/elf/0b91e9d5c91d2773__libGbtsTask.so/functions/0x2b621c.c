// 功能：实现 CsrCmnListGetFromIndex：查询、读取或获取所需数据；调用 block，包含循环遍历，读写参数对象字段。
// 名称：CsrCmnListGetFromIndex
// 地址：0x2b621c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b6248) */

void CsrCmnListGetFromIndex(int *param_1,int param_2)

{
  param_1 = (int *)*param_1;
  for (; (param_1 != (int *)0x0 && (param_2 != 0)); param_2 = param_2 + -1) {
    param_1 = (int *)*param_1;
  }
  return;
}
