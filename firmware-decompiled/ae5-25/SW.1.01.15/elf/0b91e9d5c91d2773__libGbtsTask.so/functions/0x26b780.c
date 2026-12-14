// 功能：实现 sm_privacy_resolvable_random_address：处理相关业务逻辑；调用 FUN_0026b678、timer_start、__stack_chk_fail、sm_privacy_set_random_address，操作全局量 DAT_0047f3a0、DAT_0047f3a8，根据条件分支处理，读写参数对象字段。
// 名称：sm_privacy_resolvable_random_address
// 地址：0x26b780
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_privacy_resolvable_random_address(byte *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f3a0 != 0) {
    return;
  }
  if (param_1 == (byte *)0x0) {
    FUN_0026b678(0,0);
    return;
  }
  DAT_0047f3a8 = (uint)param_1[2] << 0x10 | (uint)param_1[1] << 8 | (uint)*param_1;
  DAT_0047f3ac = param_1[3];
  DAT_0047f3ae = *(undefined2 *)(param_1 + 4);
  timer_start(&DAT_0047f3a0,1200000000,0x26b679,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sm_privacy_set_random_address(&DAT_0047f3a4,0);
  return;
}
