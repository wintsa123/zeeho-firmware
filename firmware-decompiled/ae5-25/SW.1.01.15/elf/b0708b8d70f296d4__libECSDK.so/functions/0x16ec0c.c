// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "false"，根据条件分支处理，返回处理结果。
// 名称：FUN_0016ec0c
// 地址：0x16ec0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0016ec0c(int param_1,uint param_2)

{
  int local_14;

  if (param_2 < 0x8000) {
    if (param_1 == 1) {
      local_14 = (int)(param_2 * 10 + 2) / 3;
    }
    else if (param_1 == 2) {
      local_14 = (int)(param_2 * 0xb + 1) / 2;
    }
    else if (param_1 == 4) {
      local_14 = param_2 << 3;
    }
    else if (param_1 == 8) {
      local_14 = param_2 * 0xd;
    }
    else {
      if ((param_1 != 7) || (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("false","qrcodegen.c",0x361,"calcSegmentBitLength");
      }
      local_14 = 0x18;
    }
    if (local_14 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("result >= 0","qrcodegen.c",0x364,"calcSegmentBitLength");
    }
    if (0x7fff < local_14) {
      local_14 = -1;
    }
  }
  else {
    local_14 = -1;
  }
  return local_14;
}
