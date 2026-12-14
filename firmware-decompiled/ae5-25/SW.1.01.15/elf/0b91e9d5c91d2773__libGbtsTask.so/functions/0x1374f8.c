// 功能：内部函数：作为内部辅助例程执行数据处理；调用 is_pts_test、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001374f8
// 地址：0x1374f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001374f8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  param_1[1] = 0;
  iVar2 = __stack_chk_guard;
  *param_1 = 0;
  uVar1 = pbap_filter._4_4_;
  param_1[0xc] = (undefined4)pbap_filter;
  param_1[0xd] = uVar1;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 1;
  *(undefined2 *)((int)param_1 + 0x1a) = 1;
  iVar3 = is_pts_test();
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0xe) = 1;
  }
  iVar3 = __stack_chk_guard;
  param_1[0x56] = 0;
  param_1[7] = 0x762e6270;
  *(undefined2 *)(param_1 + 8) = 0x6663;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
