// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e62c、get_log_level、__android_log_print、FUN_000233b0、read_pair_list，使用字符串 "goc_app"，根据条件分支处理。
// 名称：FUN_0002a948
// 地址：0x2a948
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002a948(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","send_init_succeedex:%d,%d",param_1,g_bBtInitFlag);
  }
  get_log_level();
  FUN_000233b0();
  if (param_1 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    read_pair_list(send_pair_list + 1);
    FUN_00023520();
    FUN_00027d18(1);
    FUN_000276e4();
    FUN_0002787c();
    FUN_00027ec4();
    FUN_00027dd4();
    FUN_00038124();
    FUN_0002a8d0();
    FUN_00027f50();
    FUN_00023598();
    FUN_00029b40(0);
    FUN_00029008(0);
    read_pair_list(send_pair_list + 1);
    if (iVar1 == __stack_chk_guard) {
      FUN_00023520();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
