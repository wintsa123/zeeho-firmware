// 功能：实现 rtw_os_recvbuf_resource_free：清理、释放相关资源或注销对象；调用 _rtw_skb_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_os_recvbuf_resource_free
// 地址：0x78c28
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_recvbuf_resource_free(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x2c) == 0) {
    return 1;
  }
  _rtw_skb_free();
  return 1;
}
