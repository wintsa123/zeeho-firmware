// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc4b8e，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02dc4c22
// 地址：0x2dc4c22
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dc4c22(uint param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = 6;
  uVar1 = 0;
  do {
    iVar2 = iVar2 + -1;
    uVar1 = (uVar1 ^ param_1) & 0xff;
    param_1 = FUN_ram_02dc4b8e(param_1,param_1);
  } while (iVar2 != 0);
  return uVar1;
}
