// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02ddcf98，操作全局量 DAT_ram_02ea5b04、LAB_ram_02ddf536，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02ddd61c
// 地址：0x2ddd61c
// 组件：eCos
// 反编译器：Ghidra 12.2

code * FUN_ram_02ddd61c(int param_1,int *param_2,uint *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (*param_3 < 10) {
    *param_3 = 10;
    return FUN_ram_02ddd61c;
  }
  iVar4 = *param_2;
  iVar2 = FUN_ram_02e6c11e(iVar4,&DAT_ram_02ea5b04,3);
  if (iVar2 != 0) {
    return (code *)0x0;
  }
  *(uint *)(*(int *)(param_1 + 0x150) + 8) = *(uint *)(*(int *)(param_1 + 0x150) + 8) | 2;
  iVar2 = FUN_ram_02ddcf98(iVar4 + 6);
  *(int *)(param_1 + 0x178) = iVar2 + 10;
  cVar1 = *(char *)(iVar4 + 3);
  *param_4 = *param_4 + 10;
  uVar3 = *param_3;
  *param_2 = iVar4 + 10;
  *param_3 = uVar3 - 10;
  *(char *)(param_1 + 0x17c) = cVar1;
  if (cVar1 == '\x02') {
    return (code *)&LAB_ram_02ddf536;
  }
  return FUN_ram_02ddf0d8;
}
