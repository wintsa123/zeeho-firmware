// 功能：实现 av_guess_sample_aspect_ratio：处理相关业务逻辑；调用 av_reduce，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_guess_sample_aspect_ratio
// 地址：0xa46ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int * av_guess_sample_aspect_ratio(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  if (param_3 == 0) {
    local_24 = 1;
    iVar3 = 0;
    iVar2 = 0;
    local_2c = 1;
    local_28 = 0;
    local_30 = 0;
  }
  else {
    local_2c = *(int *)(param_3 + 0x54);
    local_30 = *(int *)(param_3 + 0x50);
    iVar1 = *(int *)(param_3 + 8);
    iVar2 = local_30 >> 0x1f;
    iVar3 = local_2c >> 0x1f;
    if (iVar1 == 0) {
      local_24 = 1;
      local_28 = 0;
    }
    else {
      local_28 = *(int *)(iVar1 + 0xe0);
      local_24 = *(int *)(iVar1 + 0xe4);
    }
  }
  if (param_4 != 0) {
    local_24 = *(int *)(param_4 + 0x80);
    local_28 = *(int *)(param_4 + 0x7c);
  }
  av_reduce(&local_30,&local_2c,local_30,iVar2,local_2c,iVar3,0x7fffffff,0);
  if ((local_30 < 1) || (local_2c < 1)) {
    local_30 = 0;
    local_2c = 1;
  }
  av_reduce(&local_28,&local_24,local_28,local_28 >> 0x1f,local_24,local_24 >> 0x1f,0x7fffffff,0);
  if ((local_28 < 1) || (local_24 < 1)) {
    local_28 = 0;
    local_24 = 1;
  }
  if (local_30 == 0) {
    *param_1 = local_28;
    param_1[1] = local_24;
    return param_1;
  }
  *param_1 = local_30;
  param_1[1] = local_2c;
  return param_1;
}
