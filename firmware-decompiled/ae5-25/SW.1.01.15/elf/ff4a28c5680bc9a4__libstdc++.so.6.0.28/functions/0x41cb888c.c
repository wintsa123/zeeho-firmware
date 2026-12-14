// 功能：内部函数：中止执行流程或报告断言失败；调用 strcmp、FUN_41cb87c0、__assert_fail、print_field、FUN_41cb86b0，使用字符串 "name"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41cb888c
// 地址：0x41cb888c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb888c(undefined4 param_1,char *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = strcmp(param_2,"name");
  if (iVar1 != 0) {
    iVar1 = strcmp(param_2,"type");
    if (iVar1 == 0) {
      FUN_41cb87c0(param_1,*param_4);
      return 1;
    }
    return 0;
  }
  if (*param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("type._M_name",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                  ,0x29b,
                  "bool {anonymous}::print_field({anonymous}::PrintContext&, const char*, const __gnu_debug::_Error_formatter::_Parameter::_Type&)"
                 );
  }
  FUN_41cb86b0(param_1,*param_3,0xffffffff);
  return 1;
}
