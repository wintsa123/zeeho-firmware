// 功能：实现 __absvsi2：中止执行流程或报告断言失败；调用 abort，根据条件分支处理。
// 名称：__absvsi2
// 地址：0x420d1320
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __absvsi2(int param_1)

{
  if ((param_1 < 0) && (-param_1 < 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
