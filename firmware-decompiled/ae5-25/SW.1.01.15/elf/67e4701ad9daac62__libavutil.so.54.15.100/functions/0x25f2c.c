// 功能：实现 av_opt_set_image_size：检查条件或比较数据并返回判断结果；调用 av_opt_find2、av_log，使用字符串 "Invalid negative size value %dx%d for size \'…"，根据条件分支处理，读写参数对象字段。
// 名称：av_opt_set_image_size
// 地址：0x25f2c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_set_image_size
          (undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_1c [2];

  puVar1 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,local_1c);
  if ((puVar1 == (undefined4 *)0x0) || (local_1c[0] == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (puVar1[3] == 0x53495a45) {
    if ((int)(param_4 | param_3) < 0) {
      av_log(param_1,0x10,"Invalid negative size value %dx%d for size \'%s\'\n",param_3,param_4,
             *puVar1);
      uVar2 = 0xffffffea;
    }
    else {
      *(uint *)(local_1c[0] + puVar1[2]) = param_3;
      *(uint *)(local_1c[0] + puVar1[2] + 4) = param_4;
      uVar2 = 0;
    }
  }
  else {
    av_log(param_1,0x10,"The value set by option \'%s\' is not an image size.\n",*puVar1);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
