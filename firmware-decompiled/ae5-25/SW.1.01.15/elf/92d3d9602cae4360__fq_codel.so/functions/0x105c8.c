// 功能：注销 fq_codel 队列描述符，解析入口为 0x106b0。
// 名称：entry
// 地址：0x105c8
// 组件：fq_codel.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void entry(void)
{
  nl_cli_tc_unregister(&DAT_000210c4);
}
