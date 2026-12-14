// 功能：实现 listSize：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "in_list"，根据条件分支处理，读写参数对象字段。
// 名称：listSize
// 地址：0x14e3c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 listSize(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("in_list","src/ListTemplate.c",0x95,"listSize");
  }
  return *(undefined4 *)(param_1 + 0xc);
}
