// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、FUN_00040a74、free，使用字符串 "resampler_delete resampler == NULL"，并访问全局量 LAB_0001ccbc，根据条件分支处理。
// 名称：FUN_00040c14
// 地址：0x40c14
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00040c14(uint *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;

  uVar1 = __stack_chk_guard;
  if (param_1 == (uint *)0x0) {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (uVar1 == __stack_chk_guard) {
        pcVar3 = "resampler_delete resampler == NULL";
        uVar4 = __stack_chk_guard;
LAB_0001ccbc:
        __android_log_print(6,&DAT_00088cf8,pcVar3,uVar4);
        return;
      }
      goto LAB_00040cba;
    }
  }
  else {
    uVar4 = *param_1;
    if (uVar4 < 2) {
      if (uVar4 == 0) {
        FUN_00040a74(param_1[1]);
      }
      if (uVar1 == __stack_chk_guard) {
        free(param_1);
        return;
      }
      goto LAB_00040cba;
    }
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (uVar1 == __stack_chk_guard) {
        pcVar3 = "resampler_delete unknown type:%d";
        goto LAB_0001ccbc;
      }
      goto LAB_00040cba;
    }
  }
  if (uVar1 == __stack_chk_guard) {
    return;
  }
LAB_00040cba:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
