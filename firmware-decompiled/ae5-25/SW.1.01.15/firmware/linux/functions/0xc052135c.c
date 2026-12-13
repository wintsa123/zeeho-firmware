// 功能：功能未能确认；块设备的申请路径（blk_mq_requeue_request.part.0），调用 software_udf。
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
