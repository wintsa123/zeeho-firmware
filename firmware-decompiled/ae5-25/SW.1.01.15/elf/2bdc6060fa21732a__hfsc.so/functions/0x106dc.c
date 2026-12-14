// 功能：按先类别再队列的顺序注销两个 hfsc 描述符，末项恢复 LR 后尾跳。
// 名称：entry
// 地址：0x106dc
// 组件：hfsc.so
// 反编译器：ARM/Thumb 指令及动态重定位复核，手工还原伪 C

void entry(void)
{
  nl_cli_tc_unregister(&DAT_00021110);
  nl_cli_tc_unregister(&DAT_000210f8);
}
