// 功能：实现 av_opt_set_channel_layout：设置、写入或发送数据；调用 av_opt_find2、av_log，使用字符串 "The value set by option \'%s\' is not a chann…"，根据条件分支处理，读写参数对象字段。
// 名称：av_opt_set_channel_layout
// 地址：0x262dc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_set_channel_layout
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_14;

  puVar1 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,&local_14);
  if ((puVar1 == (undefined4 *)0x0) || (local_14 == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (puVar1[3] == 0x43484c41) {
    iVar3 = puVar1[2];
    uVar2 = 0;
    *(undefined4 *)(local_14 + iVar3) = param_3;
    ((undefined4 *)(local_14 + iVar3))[1] = param_4;
  }
  else {
    av_log(param_1,0x10,"The value set by option \'%s\' is not a channel layout.\n",*puVar1);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
