// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "uart_logcat:%d"，并访问全局量 DAT_000bbc08，根据条件分支处理。
// 名称：FUN_0001f0e4
// 地址：0x1f0e4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001f0e4(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  DAT_000bbc08 = DAT_000bbc08 == '\0';
  iVar2 = FUN_0001e62c();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_00088cf8,"uart_logcat:%d",DAT_000bbc08);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
