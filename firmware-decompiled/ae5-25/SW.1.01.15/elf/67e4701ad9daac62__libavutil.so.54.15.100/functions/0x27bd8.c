// 功能：实现 av_opt_flag_is_set：设置、写入或发送数据；调用 av_opt_find、av_opt_get_int，根据条件分支处理，返回处理结果。
// 名称：av_opt_flag_is_set
// 地址：0x27bd8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

uint av_opt_flag_is_set(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint local_20 [2];

  iVar1 = av_opt_find(param_1,param_2,0,0,0);
  if (iVar1 == 0) {
    av_opt_find(param_1,param_3,0,0,0);
    return 0;
  }
  iVar1 = av_opt_find(param_1,param_3,*(undefined4 *)(iVar1 + 0x2c),0,0);
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 0x80)) ||
     (iVar2 = av_opt_get_int(param_1,param_2,0,local_20), iVar2 < 0)) {
    return 0;
  }
  return *(uint *)(iVar1 + 0x10) & local_20[0];
}
