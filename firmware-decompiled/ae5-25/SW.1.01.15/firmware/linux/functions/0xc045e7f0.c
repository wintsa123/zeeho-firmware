// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：irq_work_run_list
// 地址：0xc045e7f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045e7f8) */
/* WARNING: Removing unreachable block (ram,0xc045e7fe) */
/* WARNING: Removing unreachable block (ram,0xc045e808) */
/* WARNING: Removing unreachable block (ram,0xc045e80c) */
/* WARNING: Removing unreachable block (ram,0xc045e810) */
/* WARNING: Removing unreachable block (ram,0xc045e816) */
/* WARNING: Removing unreachable block (ram,0xc045e81c) */
/* WARNING: Removing unreachable block (ram,0xc045e834) */
/* WARNING: Removing unreachable block (ram,0xc045e838) */
/* WARNING: Removing unreachable block (ram,0xc045e83c) */
/* WARNING: Removing unreachable block (ram,0xc045e842) */
/* WARNING: Removing unreachable block (ram,0xc045e850) */
/* WARNING: Removing unreachable block (ram,0xc045e85e) */
/* WARNING: Removing unreachable block (ram,0xc045e862) */
/* WARNING: Removing unreachable block (ram,0xc045e866) */
/* WARNING: Removing unreachable block (ram,0xc045e86c) */
/* WARNING: Removing unreachable block (ram,0xc045e870) */

void irq_work_run_list(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc045e872);
  (*pcVar1)();
}
