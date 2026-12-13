// 功能：功能未能确认；块设备的启动路径（blk_start_request.part.0），调用 software_udf。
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
