// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jpeg_calc_output_dimensions，操作全局量 LAB_00014134_1、LAB_00014054_1，读写参数对象字段，返回处理结果。
// 名称：FUN_00014204
// 地址：0x14204
// 组件：djpeg
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014204(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;

  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x20);
  *puVar1 = &LAB_00014134_1;
  puVar1[2] = &LAB_00014054_1;
  jpeg_calc_output_dimensions(param_1);
  pcVar3 = (code *)**(undefined4 **)(param_1 + 4);
  puVar1[7] = *(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x70);
  uVar2 = (*pcVar3)(param_1,1);
  iVar4 = *(int *)(param_1 + 4);
  puVar1[6] = uVar2;
  uVar2 = (**(code **)(iVar4 + 8))(param_1,1,puVar1[7]);
  puVar1[4] = uVar2;
  puVar1[5] = 1;
  return puVar1;
}
