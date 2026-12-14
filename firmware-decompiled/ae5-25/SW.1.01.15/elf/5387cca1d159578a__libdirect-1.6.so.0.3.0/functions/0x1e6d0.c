// 功能：实现 direct_tree_lookup：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：direct_tree_lookup
// 地址：0x1e6d0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_tree_lookup(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 < 0x80) {
    return param_1[param_2 + 1];
  }
  iVar1 = *param_1;
  iVar2 = 0;
  if (iVar1 != 0) {
    while (param_2 != *(uint *)(iVar1 + 0xc)) {
      if ((int)(param_2 - *(uint *)(iVar1 + 0xc)) < 0) {
        iVar1 = *(int *)(iVar1 + 4);
        if (iVar1 == 0) {
          return 0;
        }
      }
      else {
        iVar1 = *(int *)(iVar1 + 8);
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
    iVar2 = *(int *)(iVar1 + 0x10);
  }
  return iVar2;
}
