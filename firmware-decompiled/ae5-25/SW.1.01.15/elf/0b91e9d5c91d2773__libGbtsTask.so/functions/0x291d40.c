// 功能：功能未能确认；检查函数指针 DAT_004833e4 是否为空。
// 名称：CsrPanic
// 地址：0x291d40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrPanic(void)

{
  if (DAT_004833e4 != (code *)0x0) {
    (*DAT_004833e4)();
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}
