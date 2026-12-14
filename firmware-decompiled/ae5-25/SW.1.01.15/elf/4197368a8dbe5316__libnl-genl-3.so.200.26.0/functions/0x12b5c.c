// 功能：实现 genl_register：初始化、分配或创建对象并建立所需关联；调用 genl_register_family、nl_cache_mngt_register，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：genl_register
// 地址：0x12b5c
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int genl_register(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 8) != 0x10) {
    return -0x1a;
  }
  if ((*(uint *)(param_1 + 4) < 4) || (piVar1 = *(int **)(param_1 + 0x58), piVar1 == (int *)0x0)) {
    iVar2 = -7;
  }
  else {
    iVar3 = *(int *)(param_1 + 100);
    iVar2 = *(int *)(param_1 + 0x5c);
    *piVar1 = *(uint *)(param_1 + 4) - 4;
    piVar1[2] = iVar3;
    piVar1[3] = param_1;
    piVar1[1] = iVar2;
    *(undefined4 *)(param_1 + 0x20) = 0x12965;
    iVar2 = genl_register_family();
    if (-1 < iVar2) {
      iVar2 = nl_cache_mngt_register(param_1);
      return iVar2;
    }
  }
  return iVar2;
}
