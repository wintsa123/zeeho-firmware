// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_channel_layout_nb_channels，根据条件分支处理，返回处理结果。
// 名称：FUN_00011660
// 地址：0x11660
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

bool FUN_00011660(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  if (((((param_1 & 7) == 0) || ((uVar3 = param_1 & 3, uVar3 != 0 && ((uVar3 - 1 & uVar3) == 0))))
      || ((uVar3 = param_1 & 0x600, uVar3 != 0 && ((uVar3 - 1 & uVar3) == 0)))) ||
     (((uVar3 = param_1 & 0x30, uVar3 != 0 && ((uVar3 - 1 & uVar3) == 0)) ||
      ((uVar3 = param_1 & 0xc0, uVar3 != 0 && ((uVar3 - 1 & uVar3) == 0)))))) {
    bVar1 = false;
  }
  else {
    iVar2 = av_get_channel_layout_nb_channels(param_1,param_2,param_1,param_2,param_4);
    bVar1 = iVar2 < 0x20;
  }
  return bVar1;
}
