// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02ddcf98，操作全局量 DAT_ram_02ea5b04、LAB_ram_02ddf536，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02ddd630
// 地址：0x2ddd630
// 组件：eCos
// 反编译器：Ghidra 12.2

code * FUN_ram_02ddd630(int param_1,int *param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_2;
  iVar2 = FUN_ram_02e6c11e(iVar3,&DAT_ram_02ea5b04,3);
  if (iVar2 != 0) {
    return (code *)0x0;
  }
  *(uint *)(*(int *)(param_1 + 0x150) + 8) = *(uint *)(*(int *)(param_1 + 0x150) + 8) | 2;
  iVar2 = FUN_ram_02ddcf98(iVar3 + 6);
  *(int *)(param_1 + 0x178) = iVar2 + 10;
  cVar1 = *(char *)(iVar3 + 3);
  *param_4 = *param_4 + 10;
  iVar2 = *param_3;
  *param_2 = iVar3 + 10;
  *param_3 = iVar2 + -10;
  *(char *)(param_1 + 0x17c) = cVar1;
  if (cVar1 == '\x02') {
    return (code *)&LAB_ram_02ddf536;
  }
  return FUN_ram_02ddf0d8;
}
