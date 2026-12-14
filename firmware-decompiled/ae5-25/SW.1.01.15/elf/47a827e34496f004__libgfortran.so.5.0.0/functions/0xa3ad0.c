// 功能：实现 _gfortran_gmtime_i8：中止执行流程或报告断言失败；调用 FUN_000a3550、__assert_fail，使用字符串 "len >= 9"，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_gmtime_i8
// 地址：0xa3ad0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_gmtime_i8(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_38;
  int local_34 [9];

  piVar1 = &local_38;
  local_38 = *param_1;
  FUN_000a3550(&local_38,local_34);
  if ((param_2[8] + 1) - param_2[7] < 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("len >= 9",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/intrinsics/date_and_time.c"
                  ,0x210,"gmtime_i8");
  }
  if (param_2[6] == 0) {
    iVar3 = 8;
  }
  else {
    iVar3 = param_2[6] << 3;
  }
  param_2 = (int *)*param_2;
  do {
    piVar1 = piVar1 + 1;
    iVar2 = *piVar1;
    *param_2 = iVar2;
    param_2[1] = iVar2 >> 0x1f;
    param_2 = (int *)((int)param_2 + iVar3);
  } while (local_34 + 8 != piVar1);
  return;
}
