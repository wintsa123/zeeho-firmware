// 功能：get_task_cred 的内联分支片段：反编译仅保留 software_udf 陷阱调用，作为读取任务凭据失败或特殊路径的防御占位。
// 名称：get_task_cred.part.0
// 地址：0xc0430ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_task_cred_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0430ce4);
  (*pcVar1)();
}
