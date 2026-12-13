// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：sync_fs_one_sb
// 地址：0xc04ae128
// 组件：Linux
// 反编译器：Ghidra 12.2

void sync_fs_one_sb(int param_1,undefined4 *param_2)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((*(int *)(param_1 + 0x34) << 0x1f < 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x24) + 0x1c),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04ae136. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,*param_2);
  return;
}
