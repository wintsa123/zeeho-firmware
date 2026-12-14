// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6d0c2、FUN_ram_02d6f084，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6d9b2
// 地址：0x2d6d9b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6d9b2(uint *param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;
  undefined2 local_1e;
  uint local_1c;

  iVar2 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
  local_1c = 0;
  local_1e = 0;
  FUN_ram_02d6d0c2(&local_1e);
  FUN_ram_02d6f084(local_1e,&local_1c);
  if (*(char *)(iVar2 + 4) == '\0') {
    uVar1 = 0x15fea;
  }
  else {
    uVar1 = 90000;
  }
  *param_1 = local_1c / uVar1;
  return;
}
