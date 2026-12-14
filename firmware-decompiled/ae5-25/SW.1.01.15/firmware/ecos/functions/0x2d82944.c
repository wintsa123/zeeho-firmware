// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02d82944
// 地址：0x2d82944
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d82944(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = param_2 << 1;
  }
  iVar2 = 0x20;
  do {
    if ((uVar1 & param_1) != 0) break;
    iVar2 = iVar2 + -1;
    uVar1 = uVar1 << 1;
  } while (iVar2 != 0);
  return param_1 & uVar1;
}
