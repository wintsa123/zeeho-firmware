// 功能：不可达的占位分支：调用 software_udf(1, 0xc053fc70) 触发未定义指令异常，不返回。
// 名称：crc_t10dif_update.part.0
// 地址：0xc053fc70
// 组件：Linux
// 反编译器：Ghidra 12.2

void crc_t10dif_update_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc053fc70);
  (*pcVar1)();
}
