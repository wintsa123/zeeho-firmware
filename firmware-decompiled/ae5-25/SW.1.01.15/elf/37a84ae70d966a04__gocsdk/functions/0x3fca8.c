// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e62c、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "resample: %s "，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_0003fca8
// 地址：0x3fca8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003fca8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_00088cf8,"resample: %s \n\n",param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffffffff);
  }
  return;
}
