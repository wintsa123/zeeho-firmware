// 功能：实现 plist_array_get_item：查询、读取或获取所需数据；调用 plist_get_node_type、FUN_000121d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：plist_array_get_item
// 地址：0x172b4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int * plist_array_get_item(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;

  if (param_1 == 0) {
    return (int *)0x0;
  }
  iVar1 = plist_get_node_type();
  if (0x7ffffffe < param_2 || iVar1 != 4) {
    return (int *)0x0;
  }
  if (**(int **)(param_1 + 0xc) != 0) {
    piVar2 = (int *)FUN_000121d0();
    return piVar2;
  }
  if (param_1 != 0) {
    if ((*(int **)(param_1 + 0x14) != (int *)0x0) &&
       (piVar2 = (int *)**(int **)(param_1 + 0x14), piVar2 != (int *)0x0)) {
      uVar3 = 0;
      do {
        bVar4 = param_2 == uVar3;
        uVar3 = uVar3 + 1;
        if (bVar4) {
          return piVar2;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return (int *)0x0;
}
