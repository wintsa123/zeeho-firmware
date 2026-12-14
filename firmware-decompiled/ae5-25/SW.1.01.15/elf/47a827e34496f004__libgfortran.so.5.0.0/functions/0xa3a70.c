// 功能：实现 _gfortran_gmtime_i4：中止执行流程或报告断言失败；调用 FUN_000a3550、__assert_fail，使用字符串 "len >= 9"，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_gmtime_i4
// 地址：0xa3a70
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_gmtime_i4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_38;
  undefined4 local_34 [9];

  puVar1 = &local_38;
  local_38 = *param_1;
  FUN_000a3550(&local_38,local_34);
  if ((param_2[8] + 1) - param_2[7] < 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("len >= 9",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/intrinsics/date_and_time.c"
                  ,0x1f5,"gmtime_i4");
  }
  if (param_2[6] == 0) {
    iVar2 = 4;
  }
  else {
    iVar2 = param_2[6] << 2;
  }
  param_2 = (undefined4 *)*param_2;
  do {
    puVar1 = puVar1 + 1;
    *param_2 = *puVar1;
    param_2 = (undefined4 *)((int)param_2 + iVar2);
  } while (local_34 + 8 != puVar1);
  return;
}
