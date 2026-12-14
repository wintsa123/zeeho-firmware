// 功能：实现 direct_hash_lookup：查询、读取或获取所需数据；调用 FUN_00020984，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：direct_hash_lookup
// 地址：0x1847c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_hash_lookup(int param_1,int param_2)

{
  int extraout_r1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 != (int *)0x0) {
    iVar4 = *(int *)(param_1 + 4);
    FUN_00020984(param_2,iVar4);
    iVar1 = extraout_r1;
    piVar2 = piVar3 + extraout_r1 * 2;
    while( true ) {
      if (piVar2[1] == 0) {
        return 0;
      }
      if ((piVar2[1] != -1) && (param_2 == *piVar2)) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar3 + iVar1 * 2;
      if (iVar4 == iVar1) {
        iVar1 = 0;
        piVar2 = piVar3;
      }
    }
    if (iVar1 != -1) {
      return piVar3[iVar1 * 2 + 1];
    }
  }
  return 0;
}
