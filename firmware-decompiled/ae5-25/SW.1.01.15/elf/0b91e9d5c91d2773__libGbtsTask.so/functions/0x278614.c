// 功能：实现 att_conn_find：查询、读取或获取所需数据；调用 block，包含循环遍历，读写参数对象字段。
// 名称：att_conn_find
// 地址：0x278614
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00278642) */

void att_conn_find(int param_1,uint param_2)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 0xc);
      (piVar1 != (int *)0x0 && (*(ushort *)(piVar1 + 1) != param_2)); piVar1 = (int *)*piVar1) {
  }
  return;
}
