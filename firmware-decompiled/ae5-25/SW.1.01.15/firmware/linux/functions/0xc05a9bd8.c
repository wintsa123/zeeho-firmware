// 功能：分区锁定状态查询：调整偏移后调用主设备 mtd_is_locked。
// 名称：part_is_locked
// 地址：0xc05a9bd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_is_locked(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x238) + 0xa4);
                    /* WARNING: Could not recover jumptable at 0xc05a9bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(int *)(param_1 + 0x238),UNRECOVERED_JUMPTABLE,param_3 + *(uint *)(param_1 + 0x240),
             *(int *)(param_1 + 0x244) + param_4 + (uint)CARRY4(param_3,*(uint *)(param_1 + 0x240)))
  ;
  return;
}
