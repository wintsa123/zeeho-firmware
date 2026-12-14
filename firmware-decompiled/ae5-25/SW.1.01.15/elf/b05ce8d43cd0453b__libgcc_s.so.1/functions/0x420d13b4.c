// 功能：实现 __subvsi3：中止执行流程或报告断言失败；调用 abort，根据条件分支处理。
// 名称：__subvsi3
// 地址：0x420d13b4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __subvsi3(int param_1,int param_2)

{
  bool bVar1;

  if (param_2 < 0) {
    bVar1 = param_1 - param_2 < param_1;
  }
  else if (param_1 < param_1 - param_2) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
