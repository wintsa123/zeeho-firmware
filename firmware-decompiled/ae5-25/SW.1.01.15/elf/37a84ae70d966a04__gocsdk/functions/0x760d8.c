// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c53c、FUN_00048f84、FUN_00072600、FUN_00072144、__stack_chk_fail，使用字符串 "moved == frames"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000760d8
// 地址：0x760d8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000760d8(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_dc [2];
  int local_d4;
  undefined1 auStack_d0 [180];
  int local_1c;

  puVar4 = (undefined4 *)param_1[1];
  local_1c = __stack_chk_guard;
  local_dc[0] = param_2;
  if (puVar4 != (undefined4 *)*param_1) {
    puVar2 = (undefined4 *)*param_1;
    do {
      puVar3 = puVar2 + 1;
      iVar1 = FUN_0007c53c(*puVar2,-local_dc[0]);
      local_d4 = -iVar1;
      if ((-local_dc[0] != iVar1) &&
         (iVar1 = FUN_00048f84(&local_d4,local_dc,"moved == frames"), iVar1 != 0)) {
        FUN_00072600(auStack_d0,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/audio_ring_buffer.cc"
                     ,0x47,iVar1);
                    /* WARNING: Subroutine does not return */
        FUN_00072144(auStack_d0);
      }
      puVar2 = puVar3;
    } while (puVar4 != puVar3);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
