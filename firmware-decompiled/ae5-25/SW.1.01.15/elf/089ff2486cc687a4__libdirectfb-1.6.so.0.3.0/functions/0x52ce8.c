// 功能：实现 dfb_layer_get_source_info：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：dfb_layer_get_source_info
// 地址：0x52ce8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_get_source_info(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = param_2 * 0x24 + *(int *)(*param_1 + 0x74);
  uVar2 = *(undefined4 *)(iVar1 + 8);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  uVar4 = *(undefined4 *)(iVar1 + 0x10);
  *param_3 = *(undefined4 *)(iVar1 + 4);
  param_3[1] = uVar2;
  param_3[2] = uVar3;
  param_3[3] = uVar4;
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  uVar3 = *(undefined4 *)(iVar1 + 0x1c);
  uVar4 = *(undefined4 *)(iVar1 + 0x20);
  param_3[4] = *(undefined4 *)(iVar1 + 0x14);
  param_3[5] = uVar2;
  param_3[6] = uVar3;
  param_3[7] = uVar4;
  return 0;
}
