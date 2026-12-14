// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e62c、get_log_level、__android_log_print、FUN_00040ad4、__stack_chk_fail，使用字符串 "resampler_resample resampler == NULL"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00040cd8
// 地址：0x40cd8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00040cd8(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  if (param_1 == (uint *)0x0) {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_00088cf8,"resampler_resample resampler == NULL");
      iVar2 = 0;
      goto LAB_00040d00;
    }
  }
  else {
    uVar4 = *param_1;
    if (uVar4 < 2) {
      if (uVar4 == 0) {
        iVar2 = FUN_00040ad4(param_1[1]);
        if (-1 < iVar2) goto LAB_00040d00;
        iVar3 = FUN_0001e62c(iVar2);
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_00088cf8,"resampler_resample out_len:%d",iVar2);
          iVar2 = 0;
          goto LAB_00040d00;
        }
      }
    }
    else {
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_00088cf8,"resampler_resample unknown type:%d",uVar4);
      }
    }
  }
  iVar2 = 0;
LAB_00040d00:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
