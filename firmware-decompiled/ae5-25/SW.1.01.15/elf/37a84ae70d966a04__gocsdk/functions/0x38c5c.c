// 功能：内部函数：作为内部辅助例程执行数据处理；调用 get_time_s、FUN_0001e62c、get_log_level、FUN_00087bc0、__android_log_print，使用字符串 "%s %ld B/s len:%d"，并访问全局量 DAT_000c0888，根据条件分支处理。
// 名称：FUN_00038c5c
// 地址：0x38c5c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00038c5c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  if ((DAT_000c0888 == '\0') || (DAT_000c088c == 0)) {
    return;
  }
  iVar2 = get_time_s();
  iVar4 = iVar2;
  if (DAT_000c0890 == 0) {
    DAT_000c0894 = DAT_000c0894 + param_2;
    DAT_000c0890 = iVar2;
  }
  else {
    DAT_000c0894 = DAT_000c0894 + param_2;
    if (0 < iVar2 - DAT_000c0890) {
      iVar3 = FUN_0001e62c();
      iVar4 = 0;
      if ((iVar3 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        iVar4 = param_2;
        uVar5 = FUN_00087bc0(DAT_000c0894,iVar2 - DAT_000c0890);
        iVar4 = __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","speaker",uVar5,iVar4);
      }
      DAT_000c0894 = 0;
      DAT_000c0890 = iVar2;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  audio_track_impl_write(DAT_000c088c,param_1,param_2,1);
  return;
}
