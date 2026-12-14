// 功能：实现 swr_alloc_set_opts：初始化、分配或创建对象并建立所需关联；调用 swr_alloc、av_opt_set_int、av_get_channel_layout_nb_channels、av_log、swr_free，使用字符串 "Failed to set option "，并访问全局量 DAT_0001aa28，根据条件分支处理。
// 名称：swr_alloc_set_opts
// 地址：0x17be0
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

int swr_alloc_set_opts(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5,int param_6,undefined4 param_7,undefined4 param_8,int param_9,
                      int param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int iVar2;
  int local_14 [2];

  local_14[0] = param_1;
  if ((param_1 == 0) && (local_14[0] = swr_alloc(), local_14[0] == 0)) {
    return 0;
  }
  *(undefined4 *)(local_14[0] + 4) = param_11;
  *(undefined4 *)(local_14[0] + 8) = param_12;
  iVar1 = av_opt_set_int(local_14[0],&DAT_0001aa28,param_3,param_4,0);
  if ((((-1 < iVar1) &&
       (iVar1 = av_opt_set_int(local_14[0],&DAT_0001a990,param_5,param_5 >> 0x1f,0), -1 < iVar1)) &&
      (iVar1 = av_opt_set_int(local_14[0],&DAT_0001a938,param_6,param_6 >> 0x1f,0), -1 < iVar1)) &&
     (((iVar1 = av_opt_set_int(local_14[0],&DAT_0001a9f4,param_7,param_8,0), -1 < iVar1 &&
       (iVar1 = av_opt_set_int(local_14[0],&DAT_0001a964,param_9,param_9 >> 0x1f,0), -1 < iVar1)) &&
      ((iVar1 = av_opt_set_int(local_14[0],&DAT_0001a90c,param_10,param_10 >> 0x1f,0), -1 < iVar1 &&
       (iVar2 = av_opt_set_int(local_14[0],&DAT_0001a9c0,0xffffffff,0xffffffff,0),
       iVar1 = local_14[0], -1 < iVar2)))))) {
    iVar2 = av_get_channel_layout_nb_channels
                      (*(undefined4 *)(local_14[0] + 0x18),*(undefined4 *)(local_14[0] + 0x1c));
    iVar2 = av_opt_set_int(iVar1,&DAT_0001a878,iVar2,iVar2 >> 0x1f,0);
    iVar1 = local_14[0];
    if (-1 < iVar2) {
      iVar2 = av_get_channel_layout_nb_channels
                        (*(undefined4 *)(local_14[0] + 0x20),*(undefined4 *)(local_14[0] + 0x24));
      iVar1 = av_opt_set_int(iVar1,&DAT_0001a8a8,iVar2,iVar2 >> 0x1f,0);
      if (-1 < iVar1) {
        av_opt_set_int(local_14[0],&DAT_0001a8dc,0,0,0);
        return local_14[0];
      }
    }
  }
  av_log(local_14[0],0x10,"Failed to set option\n");
  swr_free(local_14);
  return 0;
}
