// 功能：将新 tasklet 插入高优先级 tasklet 链表头部并排队（此处为对 tasklet_hi_action.part.0 的尾调用占位）。
// 名称：__tasklet_hi_schedule_first
// 地址：0xc0421198
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04211a2) */

void __tasklet_hi_schedule_first(void)

{
                    /* WARNING: Subroutine does not return */
  tasklet_hi_action_part_0();
}
