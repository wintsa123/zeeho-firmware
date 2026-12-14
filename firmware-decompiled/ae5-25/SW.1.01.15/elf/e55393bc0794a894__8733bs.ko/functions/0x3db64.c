// 功能：实现 rtw_set_oper_bw：设置、写入或发送数据；读写参数对象字段。
// 名称：rtw_set_oper_bw
// 地址：0x3db64
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_oper_bw(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xe9) = param_2;
  return;
}
