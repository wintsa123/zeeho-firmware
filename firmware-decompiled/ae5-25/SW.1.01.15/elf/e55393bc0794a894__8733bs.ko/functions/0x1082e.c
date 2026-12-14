// 功能：实现 rtw_stop_cmd_thread：清理、释放相关资源或注销对象；调用 _rtw_up_sema、kthread_stop，根据条件分支处理，读写参数对象字段。
// 名称：rtw_stop_cmd_thread
// 地址：0x1082e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_stop_cmd_thread(int param_1)

{
  if (*(int *)(param_1 + 0x4624) != 0) {
    _rtw_up_sema(param_1 + 0xf70);
    kthread_stop(*(undefined4 *)(param_1 + 0x4624));
    *(undefined4 *)(param_1 + 0x4624) = 0;
  }
  return;
}
