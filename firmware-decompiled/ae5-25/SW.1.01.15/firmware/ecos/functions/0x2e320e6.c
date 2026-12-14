// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1edf8、0x1ee08。
// 名称：FUN_ram_02e320e6
// 地址：0x2e320e6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e320e6(int param_1,byte param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = unaff_gp + -0x1edf8 + param_1 * 0x14;
  iVar1 = unaff_gp + -0x1ee08 + param_1 * 0x14;
  *(byte *)(iVar2 + 4) = param_2 & 0xf | *(byte *)(iVar2 + 4) & 0xf0;
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  *(undefined4 *)(iVar1 + 0x1c) = param_4;
  *(undefined4 *)(iVar1 + 0x20) = param_5;
  *(undefined4 *)(iVar1 + 0x24) = param_6;
  return;
}
