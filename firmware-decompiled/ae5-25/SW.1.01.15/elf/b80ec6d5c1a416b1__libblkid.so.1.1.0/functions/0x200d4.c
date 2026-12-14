// 功能：实现 blkid_partlist_get_table：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：blkid_partlist_get_table
// 地址：0x200d4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_partlist_get_table(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 == (int *)(param_1 + 0x14)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)(piVar2 + -0x10);
  }
  return iVar1;
}
