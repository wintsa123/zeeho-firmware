// 功能：实现 is_patch_done：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、sleep、__stack_chk_fail，使用字符串 "is_patch_done"，并访问全局量 DAT_00485d34，根据条件分支处理。
// 名称：is_patch_done
// 地址：0x2b812c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_patch_done(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = __stack_chk_guard;
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_00485d34 + 0x10);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,0x2fef10,"is_patch_done");
    }
    sleep(1);
    UNRECOVERED_JUMPTABLE = *(code **)(DAT_00485d34 + 0x10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x002b8156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
