// 功能：实现 dfb_screen_get_mixer_config：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：dfb_screen_get_mixer_config
// 地址：0x553cc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_screen_get_mixer_config(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = param_2 * 0x3c + *(int *)(*param_1 + 0x50);
  uVar2 = *(undefined4 *)(iVar1 + 0x2c);
  uVar3 = *(undefined4 *)(iVar1 + 0x30);
  uVar4 = *(undefined4 *)(iVar1 + 0x34);
  *param_3 = *(undefined4 *)(iVar1 + 0x28);
  param_3[1] = uVar2;
  param_3[2] = uVar3;
  param_3[3] = uVar4;
  param_3[4] = *(undefined4 *)(iVar1 + 0x38);
  return 0;
}
