// 功能：仅包含 software_udf 陷阱调用的不可达桩函数（blk_mq_requeue_request 的分裂片段），用于处理非法重排队状态。
// 名称：blk_mq_requeue_request.part.0
// 地址：0xc052135c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_requeue_request_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc052135c);
  (*pcVar1)();
}
