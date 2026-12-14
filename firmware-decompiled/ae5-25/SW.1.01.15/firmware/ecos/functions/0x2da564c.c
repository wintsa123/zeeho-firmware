// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x200c8。
// 名称：FUN_ram_02da564c
// 地址：0x2da564c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da564c(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_gp;

  puVar1 = (undefined4 *)(param_2 * 0x62 + param_3 * 0xe + unaff_gp + -0x200c8);
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(puVar1 + 3);
  return;
}
