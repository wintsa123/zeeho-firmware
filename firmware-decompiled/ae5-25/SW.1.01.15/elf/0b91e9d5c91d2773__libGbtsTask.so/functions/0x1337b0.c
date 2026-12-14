// 功能：实现 gap_is_pair_pending：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "gocgap"，根据条件分支处理。
// 名称：gap_is_pair_pending
// 地址：0x1337b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_is_pair_pending(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"gocgap","%s","gap_is_pair_pending");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(char *)(gapAppInstData + 0x11a) != '\0');
  }
  return;
}
