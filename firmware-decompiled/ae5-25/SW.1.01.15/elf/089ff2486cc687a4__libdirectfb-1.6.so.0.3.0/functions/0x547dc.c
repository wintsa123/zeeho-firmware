// 功能：实现 dfb_layer_get_description：查询、读取或获取所需数据；读写参数对象字段。
// 名称：dfb_layer_get_description
// 地址：0x547dc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_get_description(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *param_1;
  uVar1 = *(undefined4 *)(iVar4 + 8);
  uVar2 = *(undefined4 *)(iVar4 + 0xc);
  uVar3 = *(undefined4 *)(iVar4 + 0x10);
  *param_2 = *(undefined4 *)(iVar4 + 4);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  uVar1 = *(undefined4 *)(iVar4 + 0x18);
  uVar2 = *(undefined4 *)(iVar4 + 0x1c);
  uVar3 = *(undefined4 *)(iVar4 + 0x20);
  param_2[4] = *(undefined4 *)(iVar4 + 0x14);
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  uVar1 = *(undefined4 *)(iVar4 + 0x28);
  uVar2 = *(undefined4 *)(iVar4 + 0x2c);
  uVar3 = *(undefined4 *)(iVar4 + 0x30);
  param_2[8] = *(undefined4 *)(iVar4 + 0x24);
  param_2[9] = uVar1;
  param_2[10] = uVar2;
  param_2[0xb] = uVar3;
  uVar1 = *(undefined4 *)(iVar4 + 0x38);
  uVar2 = *(undefined4 *)(iVar4 + 0x3c);
  uVar3 = *(undefined4 *)(iVar4 + 0x40);
  param_2[0xc] = *(undefined4 *)(iVar4 + 0x34);
  param_2[0xd] = uVar1;
  param_2[0xe] = uVar2;
  param_2[0xf] = uVar3;
  return;
}
