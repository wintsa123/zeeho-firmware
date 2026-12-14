// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_init_listhead、_rtw_init_queue，读写参数对象字段。
// 名称：FUN_00054e54
// 地址：0x54e54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00054e54(int param_1)

{
  _rtw_init_listhead();
  _rtw_init_queue(param_1 + 8);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
