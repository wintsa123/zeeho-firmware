// 功能：实现 CsrPanic：处理异常、断言或终止执行流程；调用 exit，操作全局量 DAT_004833e4，根据条件分支处理。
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
