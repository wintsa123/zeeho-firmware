// 功能：实现 __addvsi3：中止执行流程或报告断言失败；调用 abort，根据条件分支处理，读写参数对象字段。
// 名称：__addvsi3
// 地址：0x420d135c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __addvsi3(int param_1,int param_2)

{
  bool bVar1;

  if (param_2 < 0) {
    bVar1 = param_1 < param_1 + param_2;
  }
  else if (param_1 + param_2 < param_1) {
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
