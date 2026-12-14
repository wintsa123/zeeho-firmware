// 功能：实现 rtw_free_netdev：清理、释放相关资源或注销对象；调用 free_netdev，根据条件分支处理，读写参数对象字段。
// 名称：rtw_free_netdev
// 地址：0x67eda
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_netdev(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x480) != 0) {
    free_netdev();
  }
  return;
}
