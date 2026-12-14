// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008361c、FUN_000824a8、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00082ff8
// 地址：0x82ff8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00082ff8(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 auStack_1fc [480];
  int local_1c;

  local_1c = __stack_chk_guard;
  FUN_0008361c(param_2,auStack_1fc,param_1 + 4,param_3);
  FUN_000824a8(param_1,auStack_1fc,param_3 >> 1);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
