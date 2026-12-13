// 功能：功能未能确认；可见对 complete、do_exit 的调用。
// 名称：complete_and_exit
// 地址：0xc0420310
// 组件：Linux
// 反编译器：Ghidra 12.2

void complete_and_exit(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    complete();
  }
                    /* WARNING: Subroutine does not return */
  do_exit(param_2);
}
