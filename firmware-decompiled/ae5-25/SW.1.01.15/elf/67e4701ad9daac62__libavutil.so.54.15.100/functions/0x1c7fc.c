// 功能：实现 av_get_channel_layout_channel_index：查询、读取或获取所需数据；调用 av_get_channel_layout_nb_channels，根据条件分支处理，返回处理结果。
// 名称：av_get_channel_layout_channel_index
// 地址：0x1c7fc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_get_channel_layout_channel_index(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_4 & param_2) == 0 && (param_3 & param_1) == 0) ||
     (iVar1 = av_get_channel_layout_nb_channels(param_3,param_4), iVar1 != 1)) {
    return 0xffffffea;
  }
  uVar2 = av_get_channel_layout_nb_channels
                    (param_3 - 1 & param_1,(param_4 - 1) + (uint)(param_3 != 0) & param_2);
  return uVar2;
}
