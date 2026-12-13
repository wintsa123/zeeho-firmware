// 功能：功能未能确认；可见对 av_frame_is_writable、av_frame_get_buffer 的调用。
// 名称：av_frame_make_writable
// 地址：0x21300
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_frame_make_writable(void *param_1)

{
  int iVar1;
  undefined1 auStack_200 [64];
  undefined1 *local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_30;

  if (*(int *)((int)param_1 + 0x168) == 0) {
    return -0x16;
  }
  iVar1 = av_frame_is_writable();
  if (iVar1 == 0) {
    memset(auStack_200,0,0x1e0);
    local_1b0 = *(undefined4 *)((int)param_1 + 0x50);
    local_1bc = *(undefined4 *)((int)param_1 + 0x44);
    local_1b8 = *(undefined4 *)((int)param_1 + 0x48);
    local_a0 = *(undefined4 *)((int)param_1 + 0x160);
    uStack_9c = *(undefined4 *)((int)param_1 + 0x164);
    local_30 = *(undefined4 *)((int)param_1 + 0x1d0);
    local_1b4 = *(undefined4 *)((int)param_1 + 0x4c);
    iVar1 = av_frame_get_buffer(auStack_200,0x20);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = av_frame_copy(auStack_200,param_1);
    if ((iVar1 < 0) || (iVar1 = av_frame_copy_props(auStack_200,param_1), iVar1 < 0)) {
      av_frame_unref(auStack_200);
      return iVar1;
    }
    av_frame_unref(param_1);
    memcpy(param_1,auStack_200,0x1e0);
    if (local_1c0 == auStack_200) {
      *(void **)((int)param_1 + 0x40) = param_1;
      return 0;
    }
  }
  return 0;
}
