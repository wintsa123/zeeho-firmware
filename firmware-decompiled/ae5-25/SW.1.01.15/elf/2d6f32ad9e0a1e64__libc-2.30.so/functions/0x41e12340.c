// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、__fortify_fail、coprocessor_loadlong，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e12340
// 地址：0x41e12340
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_41e12340(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 uStack00000000;
  int local_10;
  uint local_c;
  uint local_8;

  if ((undefined1 *)(*param_1 ^ __pointer_chk_guard) < &param_5) {
    software_interrupt(0);
    if (((local_c & 1) == 0) ||
       ((local_10 + local_8) - (int)(*param_1 ^ __pointer_chk_guard) <= local_8)) {
                    /* WARNING: Subroutine does not return */
      __fortify_fail(L"");
    }
    param_2 = local_c;
  }
  if ((_DAT_41e65054 & 0x200) != 0) {
    coprocessor_loadlong(1,in_cr10,param_1 + 0x1a);
    coprocessor_loadlong(1,in_cr11,param_1 + 0x1c);
    coprocessor_loadlong(1,in_cr12,param_1 + 0x1e);
    coprocessor_loadlong(1,in_cr13,param_1 + 0x20);
    coprocessor_loadlong(1,in_cr14,param_1 + 0x22);
    coprocessor_loadlong(1,in_cr15,param_1 + 0x24);
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  return param_2;
}
