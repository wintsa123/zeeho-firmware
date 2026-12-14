// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e62c、get_log_level、__android_log_print、fread、fseek，使用字符串 "ReadWaveData open err"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00038440
// 地址：0x38440
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00038440(void *param_1,size_t param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (wave_fp == (FILE *)0x0) {
    iVar3 = FUN_0001e62c();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
      sVar2 = 0;
    }
    else {
      __android_log_print(6,&DAT_00088cf8,"ReadWaveData open err");
      sVar2 = 0;
    }
  }
  else {
    sVar2 = fread(param_1,1,param_2,wave_fp);
    if ((int)sVar2 < (int)param_2) {
      iVar3 = FUN_0001e62c();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_00088cf8,"read from start,seek");
      }
      fseek(wave_fp,0,0);
      sVar2 = fread(param_1,1,param_2,wave_fp);
      if (iVar1 == __stack_chk_guard) {
        fread(param_1,1,param_2,wave_fp);
        return;
      }
      goto LAB_000384fe;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_000384fe:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(sVar2);
}
