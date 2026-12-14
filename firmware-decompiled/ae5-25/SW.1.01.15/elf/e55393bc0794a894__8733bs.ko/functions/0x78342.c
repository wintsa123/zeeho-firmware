// 功能：实现 rtw_os_xmit_resource_free：清理、释放相关资源或注销对象；调用 _rtw_mfree，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_xmit_resource_free
// 地址：0x78342
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_xmit_resource_free(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_3 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    _rtw_mfree(*(int *)(param_2 + 0xc),param_3,param_3,param_4,param_4);
  }
  return;
}
