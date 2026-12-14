// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "sec > 0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e1a02c
// 地址：0x41e1a02c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e1a02c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;

  if (param_4 < 0) {
    return 0x7fffffff;
  }
  if (param_1 <= param_3) {
    bVar2 = param_4 == param_2;
    if (param_4 <= param_2) {
      bVar2 = param_1 == param_3;
    }
    if (!bVar2) {
      param_3 = param_3 - param_1;
      if (param_3 != 0x7fffffff) {
        param_4 = param_4 - param_2;
        if (param_4 < 0) {
          if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("sec > 0","deadline.c",0x65,"__deadline_to_ms");
          }
          param_3 = param_3 + -1;
          param_4 = param_4 + 1000000000;
        }
        iVar1 = param_4 + 999999;
        if (1000000000 < iVar1) {
          param_3 = param_3 + 1;
          iVar1 = param_4 + -0x3b8b87c1;
        }
        if (0x20c49b < param_3) {
          return 0x7fffffff;
        }
        param_3 = param_3 * 1000 + iVar1 / 1000000;
        if (param_3 < 0) {
          param_3 = 0x7fffffff;
        }
      }
      return param_3;
    }
  }
  return 0;
}
