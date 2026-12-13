// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：do_splice_to
// 地址：0xc04acc3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_splice_to(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((~*(uint *)(param_1 + 0x20) & 1) == 0) {
    iVar1 = rw_verify_area(0,param_1,param_2);
    if (-1 < iVar1) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0x5c);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = default_file_splice_read + 1;
      }
      uVar2 = 0x7ffff000;
      if (param_4 < 0x7ffff001) {
        uVar2 = param_4;
      }
                    /* WARNING: Could not recover jumptable at 0xc04acc92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,uVar2);
      return iVar1;
    }
  }
  else {
    iVar1 = -9;
  }
  return iVar1;
}
