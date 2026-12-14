// 功能：实现 _rtw_camctl_set_flags：设置、写入或发送数据；读写参数对象字段，使用常量 0x348。
// 名称：_rtw_camctl_set_flags
// 地址：0x3e120
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_camctl_set_flags(int param_1,uint param_2)

{
  *(uint *)(*(int *)(param_1 + 0x14) + 0x348) =
       *(uint *)(*(int *)(param_1 + 0x14) + 0x348) | param_2;
  return;
}
