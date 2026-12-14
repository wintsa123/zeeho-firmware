// 功能：注册 cgroup 分类器描述符，解析入口为 0x10598。
// 名称：_INIT_1
// 地址：0x104c0
// 组件：cgroup.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void _INIT_1(void)
{
  nl_cli_tc_register(&DAT_00021078);
}
