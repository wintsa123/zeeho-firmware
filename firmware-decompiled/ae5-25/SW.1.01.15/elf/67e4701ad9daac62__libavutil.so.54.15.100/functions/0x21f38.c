// 功能：实现 av_image_check_size：检查条件或比较数据并返回判断结果；调用 av_log，使用字符串 "Picture size %ux%u is invalid "，并访问全局量 DAT_00059ea8，根据条件分支处理。
// 名称：av_image_check_size
// 地址：0x21f38
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_image_check_size(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_1c = &DAT_00059ea8;
  if ((param_2 < 1 || param_1 < 1) ||
     (lVar1 = (ulonglong)(param_1 + 0x80) * (ulonglong)(param_2 + 0x80),
     (int)((ulonglong)lVar1 >> 0x20) != 0 || 0xffffffe < (uint)lVar1)) {
    local_18 = param_3;
    uStack_14 = param_4;
    av_log(&local_1c,0x10,"Picture size %ux%u is invalid\n",param_1,param_2);
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
