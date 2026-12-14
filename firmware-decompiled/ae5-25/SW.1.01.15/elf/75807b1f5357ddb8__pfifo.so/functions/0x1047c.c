// 功能：注销 pfifo 队列描述符，解析入口为 0x10564。
// 名称：entry
// 地址：0x1047c
// 组件：pfifo.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void entry(void)
{
  nl_cli_tc_unregister(&DAT_00021074);
}
