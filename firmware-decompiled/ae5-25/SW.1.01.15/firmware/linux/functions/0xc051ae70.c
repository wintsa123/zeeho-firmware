// 功能：编译器生成的异常终止桩：执行 software_udf(2, 当前地址) 触发内核 BUG 陷阱，对应请求状态非法时的不可达保护分支。
// 名称：blk_start_request.part.0
// 地址：0xc051ae70
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_start_request_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc051ae70);
  (*pcVar1)();
}
