// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e62c、get_log_level、__android_log_print、fclose、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00038288
// 地址：0x38288
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00038288(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_00088cf8,"%s","closeWaveFile");
  }
  if (wave_fp != (FILE *)0x0) {
    fclose(wave_fp);
    wave_fp = (FILE *)0x0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
