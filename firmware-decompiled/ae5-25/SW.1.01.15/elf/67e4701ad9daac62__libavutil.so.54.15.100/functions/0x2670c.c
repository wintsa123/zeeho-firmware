// 功能：实现 av_opt_get_image_size：检查条件或比较数据并返回判断结果；调用 av_opt_find2、av_log，使用字符串 "The value for option \'%s\' is not an image s…"，根据条件分支处理，读写参数对象字段。
// 名称：av_opt_get_image_size
// 地址：0x2670c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_get_image_size
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c [2];

  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,local_1c);
  if ((iVar1 == 0) || (local_1c[0] == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (*(int *)(iVar1 + 0xc) == 0x53495a45) {
    iVar1 = *(int *)(iVar1 + 8);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(local_1c[0] + iVar1);
    }
    uVar2 = 0;
    if (param_5 != (undefined4 *)0x0) {
      uVar2 = 0;
      *param_5 = *(undefined4 *)(local_1c[0] + iVar1 + 4);
    }
  }
  else {
    av_log(param_1,0x10,"The value for option \'%s\' is not an image size.\n",param_2);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
