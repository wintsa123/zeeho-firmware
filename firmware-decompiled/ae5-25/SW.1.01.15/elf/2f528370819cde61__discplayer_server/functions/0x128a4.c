// 功能：内部函数：作为内部辅助例程执行数据处理；调用 spdiscplayer::IDiscPlayer::IDiscPlayer、android::BBinder::BBinder，读写参数对象字段，返回处理结果。
// 名称：FUN_000128a4
// 地址：0x128a4
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

IDiscPlayer * FUN_000128a4(IDiscPlayer *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  spdiscplayer::IDiscPlayer::IDiscPlayer(param_1);
  android::BBinder::BBinder((BBinder *)(param_1 + 4));
  iVar2 = *param_2;
  iVar1 = param_2[9];
  *(int *)param_1 = iVar2;
  *(int *)(param_1 + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(param_1 + 4) = param_2[10];
  return param_1;
}
