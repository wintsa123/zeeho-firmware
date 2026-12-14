// 功能：实现 bt_audio_track_create：中止执行流程或报告断言失败；调用 printf、abort、audio_track_pcm_cfg、audio_track_pcm_enable、audio_track_hfp_pcm_create，使用字符串 "[%s][%s][line is %d] CHECK_ASSERT is not succ…"，根据条件分支处理，返回处理结果。
// 名称：bt_audio_track_create
// 地址：0x14d38
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

undefined4 bt_audio_track_create(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_28;
  int iStack_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_1 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_ASSERT is not successfully .So abort!!!\n\n",
           "bt_audio_mw_simple/bt_audio_track.c","bt_audio_track_create",0x28);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_24 = param_1[1];
  local_20 = param_1[2];
  local_18 = 0;
  local_28 = *param_1;
  if (local_28 == 0) {
    local_1c = param_1[3];
    iVar3 = param_1[4];
    if (local_1c == 0) {
      local_1c = 0x10;
    }
    iVar1 = 0;
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        audio_track_pcm_cfg(1);
        audio_track_pcm_enable(1);
        uVar2 = audio_track_hfp_pcm_create(&local_28);
        return uVar2;
      }
      if (iVar3 == 2) {
        uVar2 = audio_track_ringtone_create(&local_28);
        return uVar2;
      }
      return 0;
    }
  }
  else {
    local_1c._2_2_ =
         (undefined2)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 0x10);
    if (local_28 != 1) {
      if (local_28 == 2) {
        local_28 = 1;
        local_1c = CONCAT22(local_1c._2_2_,1);
      }
      else {
        if ((local_28 != 3) && (local_28 != 4)) {
          return 0;
        }
        local_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      }
      uVar2 = audio_track_impl_create(&local_28);
      return uVar2;
    }
    local_28 = 2;
    local_1c = CONCAT22(local_1c._2_2_,0x101);
    iVar1 = local_28;
  }
  local_28 = iVar1;
  uVar2 = audio_track_hfp_audio_create(&local_28);
  return uVar2;
}
