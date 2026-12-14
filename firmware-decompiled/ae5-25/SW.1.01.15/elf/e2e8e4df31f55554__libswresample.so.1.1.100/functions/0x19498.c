// 功能：实现 swr_config_frame：处理相关业务逻辑；调用 swr_close、av_opt_set_int、av_log，使用字符串 "Failed to set option "，并访问全局量 DAT_0001a9f4，根据条件分支处理。
// 名称：swr_config_frame
// 地址：0x19498
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

undefined4 swr_config_frame(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  swr_close();
  if (((param_3 == 0) ||
      (((iVar1 = av_opt_set_int(param_1,&DAT_0001a9f4,*(undefined4 *)(param_3 + 0x160),
                                *(undefined4 *)(param_3 + 0x164),0), -1 < iVar1 &&
        (iVar1 = av_opt_set_int(param_1,&DAT_0001a964,*(int *)(param_3 + 0x50),
                                *(int *)(param_3 + 0x50) >> 0x1f,0), -1 < iVar1)) &&
       (iVar1 = av_opt_set_int(param_1,&DAT_0001a90c,*(int *)(param_3 + 0x158),
                               *(int *)(param_3 + 0x158) >> 0x1f,0), -1 < iVar1)))) &&
     ((param_2 == 0 ||
      (((iVar1 = av_opt_set_int(param_1,&DAT_0001aa28,*(undefined4 *)(param_2 + 0x160),
                                *(undefined4 *)(param_2 + 0x164),0), -1 < iVar1 &&
        (iVar1 = av_opt_set_int(param_1,&DAT_0001a990,*(int *)(param_2 + 0x50),
                                *(int *)(param_2 + 0x50) >> 0x1f,0), -1 < iVar1)) &&
       (iVar1 = av_opt_set_int(param_1,&DAT_0001a938,*(int *)(param_2 + 0x158),
                               *(int *)(param_2 + 0x158) >> 0x1f,0), -1 < iVar1)))))) {
    return 0;
  }
  av_log(param_1,0x10,"Failed to set option\n");
  return 0xffffffea;
}
