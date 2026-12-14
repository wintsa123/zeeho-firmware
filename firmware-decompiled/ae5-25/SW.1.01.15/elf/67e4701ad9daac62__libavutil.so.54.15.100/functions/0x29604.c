// 功能：实现 av_opt_is_set_to_default_by_name：设置、写入或发送数据；调用 av_opt_find2、av_opt_is_set_to_default，根据条件分支处理，返回处理结果。
// 名称：av_opt_is_set_to_default_by_name
// 地址：0x29604
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_opt_is_set_to_default_by_name(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,&local_c);
  if (iVar1 == 0) {
    uVar2 = 0xabafb008;
  }
  else {
    uVar2 = av_opt_is_set_to_default(local_c,iVar1);
  }
  return uVar2;
}
