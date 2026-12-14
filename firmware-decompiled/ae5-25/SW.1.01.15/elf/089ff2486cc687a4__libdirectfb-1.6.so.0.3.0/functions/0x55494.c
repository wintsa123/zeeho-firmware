// 功能：实现 dfb_screen_get_encoder_config：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：dfb_screen_get_encoder_config
// 地址：0x55494
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_screen_get_encoder_config(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = param_2 * 0x78 + *(int *)(*param_1 + 0x54);
  uVar2 = *(undefined4 *)(iVar1 + 0x3c);
  uVar3 = *(undefined4 *)(iVar1 + 0x40);
  uVar4 = *(undefined4 *)(iVar1 + 0x44);
  *param_3 = *(undefined4 *)(iVar1 + 0x38);
  param_3[1] = uVar2;
  param_3[2] = uVar3;
  param_3[3] = uVar4;
  uVar2 = *(undefined4 *)(iVar1 + 0x4c);
  uVar3 = *(undefined4 *)(iVar1 + 0x50);
  uVar4 = *(undefined4 *)(iVar1 + 0x54);
  param_3[4] = *(undefined4 *)(iVar1 + 0x48);
  param_3[5] = uVar2;
  param_3[6] = uVar3;
  param_3[7] = uVar4;
  uVar2 = *(undefined4 *)(iVar1 + 0x5c);
  uVar3 = *(undefined4 *)(iVar1 + 0x60);
  uVar4 = *(undefined4 *)(iVar1 + 100);
  param_3[8] = *(undefined4 *)(iVar1 + 0x58);
  param_3[9] = uVar2;
  param_3[10] = uVar3;
  param_3[0xb] = uVar4;
  uVar2 = *(undefined4 *)(iVar1 + 0x6c);
  uVar3 = *(undefined4 *)(iVar1 + 0x70);
  uVar4 = *(undefined4 *)(iVar1 + 0x74);
  param_3[0xc] = *(undefined4 *)(iVar1 + 0x68);
  param_3[0xd] = uVar2;
  param_3[0xe] = uVar3;
  param_3[0xf] = uVar4;
  return 0;
}
