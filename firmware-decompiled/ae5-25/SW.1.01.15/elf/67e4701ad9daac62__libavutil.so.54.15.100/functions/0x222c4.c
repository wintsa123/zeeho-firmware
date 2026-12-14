// 功能：实现 av_image_fill_arrays：处理相关业务逻辑；调用 av_image_check_size、av_image_fill_linesizes、av_image_fill_pointers，根据条件分支处理，读写参数对象字段。
// 名称：av_image_fill_arrays
// 地址：0x222c4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_image_fill_arrays
               (undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int param_7)

{
  uint uVar1;
  int iVar2;

  iVar2 = av_image_check_size(param_5,param_6,0);
  if ((iVar2 < 0) || (iVar2 = av_image_fill_linesizes(param_2,param_4,param_5), iVar2 < 0)) {
    return;
  }
  uVar1 = -param_7;
  *param_2 = (param_7 + *param_2) - 1 & uVar1;
  param_2[1] = (param_2[1] + param_7) - 1 & uVar1;
  param_2[2] = (param_2[2] + param_7) - 1 & uVar1;
  param_2[3] = (param_7 + param_2[3]) - 1 & uVar1;
  av_image_fill_pointers(param_1,param_4,param_6,param_3);
  return;
}
