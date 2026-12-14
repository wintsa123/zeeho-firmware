// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001fa40、png_set_unknown_chunks、png_chunk_benign_error、FUN_0001f9ce、png_chunk_warning，使用字符串 "no space in chunk cache"，并访问全局量 LAB_000211f2，根据条件分支处理。
// 名称：FUN_000211dc
// 地址：0x211dc
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000211dc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;

  if (*(int *)(param_1 + 0x398) == 0) {
    if (param_4 == 0) {
      param_4 = *(int *)(param_1 + 0x39c);
    }
    if ((param_4 == 3) || ((param_4 == 2 && (*(int *)(param_1 + 0x264) << 2 < 0)))) {
      iVar2 = FUN_0001fa40(param_1);
      if (iVar2 == 0) goto LAB_000211f2;
LAB_0002125c:
      if (param_4 != 3) goto LAB_000212a6;
LAB_00021260:
      iVar2 = *(int *)(param_1 + 0x3e0);
      if (iVar2 != 1) {
        if (iVar2 != 2) {
          if (iVar2 != 0) {
            *(int *)(param_1 + 0x3e0) = iVar2 + -1;
          }
          png_set_unknown_chunks(param_1,param_2,param_1 + 1000,1);
          goto LAB_0002127c;
        }
        *(undefined4 *)(param_1 + 0x3e0) = 1;
        png_chunk_benign_error(param_1,"no space in chunk cache");
      }
    }
    else {
      FUN_0001f9ce(param_1,param_3);
LAB_000212a6:
      if (param_4 == 2) {
LAB_00021232:
        if (*(int *)(param_1 + 0x264) << 2 < 0) goto LAB_00021260;
      }
    }
LAB_000211f2:
    bVar1 = false;
  }
  else {
    iVar2 = FUN_0001fa40();
    if (iVar2 == 0) goto LAB_000211f2;
    iVar2 = (**(code **)(param_1 + 0x398))(param_1,param_1 + 1000);
    if (iVar2 < 0) {
      pcVar3 = "error in user chunk";
      goto LAB_0002120a;
    }
    if (iVar2 == 0) {
      if (1 < param_4) goto LAB_0002125c;
      if (*(int *)(param_1 + 0x39c) < 2) {
        png_chunk_warning(param_1,"Saving unknown chunk:");
        FUN_00017580(param_1,
                     "forcing save of an unhandled chunk; please call png_set_keep_unknown_chunks");
      }
      goto LAB_00021232;
    }
LAB_0002127c:
    bVar1 = true;
  }
  if (*(int *)(param_1 + 0x3f0) != 0) {
    png_free(param_1);
  }
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  if ((bVar1) || (*(int *)(param_1 + 0x264) << 2 < 0)) {
    return;
  }
  pcVar3 = "unhandled critical chunk";
LAB_0002120a:
                    /* WARNING: Subroutine does not return */
  png_chunk_error(param_1,pcVar3);
}
