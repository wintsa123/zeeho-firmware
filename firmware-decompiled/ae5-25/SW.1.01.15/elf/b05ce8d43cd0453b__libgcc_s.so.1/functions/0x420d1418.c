// 功能：实现 __mulvsi3：中止执行流程或报告断言失败；调用 abort，根据条件分支处理。
// 名称：__mulvsi3
// 地址：0x420d1418
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __mulvsi3(int param_1,int param_2)

{
  if ((int)((ulonglong)((longlong)param_1 * (longlong)param_2) >> 0x20) !=
      (int)((longlong)param_1 * (longlong)param_2) >> 0x1f) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
