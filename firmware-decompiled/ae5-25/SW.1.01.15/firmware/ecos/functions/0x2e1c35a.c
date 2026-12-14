// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1f810。
// 名称：FUN_ram_02e1c35a
// 地址：0x2e1c35a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1c35a(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar1 = 0;
  iVar2 = 0;
  while( true ) {
    if (**(char **)(unaff_gp + 0x1f810) <= iVar1) {
      return 0;
    }
    iVar3 = *(int *)(*(char **)(unaff_gp + 0x1f810) + iVar1 * 0x20 + 0x10) + iVar2;
    if (param_1 < iVar3) break;
    iVar1 = iVar1 + 1;
    iVar2 = iVar3;
  }
  *param_2 = iVar1;
  *param_3 = param_1 - iVar2;
  return 0;
}
