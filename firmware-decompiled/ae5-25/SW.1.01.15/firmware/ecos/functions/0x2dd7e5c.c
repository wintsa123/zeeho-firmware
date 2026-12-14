// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f38e、FUN_ram_02d965a6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dd7e5c
// 地址：0x2dd7e5c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02dd7e5c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(iVar2 + 0x2d400);
  if ((param_2 == (int *)0x0) || (*param_2 != 1)) {
    *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) | 0x20000;
    FUN_ram_02d7f38e(*(undefined4 *)(param_1 + 0x1c),1,0x2004);
    return 0xffffffff;
  }
  if (*(int **)(iVar1 + 0xa5344) == param_2) {
    return (uint)*(ushort *)(*(int **)(iVar1 + 0xa5344) + 1);
  }
  if ((*(int *)(iVar1 + 0xa5380) != 0) && (*(char *)(iVar1 + 0x1ae) == '\0')) {
    FUN_ram_02d965a6(iVar2);
  }
  *(int **)(*(int *)(iVar2 + 0x2d400) + 0xa5344) = param_2;
  return 0xfffffffe;
}
