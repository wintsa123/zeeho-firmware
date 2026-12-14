// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8add0、FUN_ram_02de8bd6、FUN_ram_02de6744、FUN_ram_02d8ae1e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de8c02
// 地址：0x2de8c02
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de8c02(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02d8add0();
  if (iVar1 == 0) {
    FUN_ram_02de8bd6(iVar3 + -0xd8);
  }
  else {
    FUN_ram_02de6744(param_1);
  }
  pcVar2 = (code *)0x0;
  if (*(char *)(iVar3 + 0x368) != '\0') {
    pcVar2 = FUN_ram_02de6440;
  }
  FUN_ram_02d8ae1e(param_1,pcVar2);
  return iVar1;
}
