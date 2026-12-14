// 功能：实现 dfb_layer_context_get_configuration：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：dfb_layer_context_get_configuration
// 地址：0x51224
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_context_get_configuration(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(param_1 + 0xd4);
  uVar2 = *(undefined4 *)(param_1 + 0xd8);
  uVar3 = *(undefined4 *)(param_1 + 0xdc);
  *param_2 = *(undefined4 *)(param_1 + 0xd0);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xe4);
  uVar2 = *(undefined4 *)(param_1 + 0xe8);
  uVar3 = *(undefined4 *)(param_1 + 0xec);
  param_2[4] = *(undefined4 *)(param_1 + 0xe0);
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  param_2[8] = *(undefined4 *)(param_1 + 0xf0);
  return 0;
}
