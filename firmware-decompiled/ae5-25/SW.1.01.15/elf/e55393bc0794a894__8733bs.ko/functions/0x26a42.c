// 功能：实现 rtw_free_mlme_priv_ie_data：清理、释放相关资源或注销对象；调用 rtw_buf_free，读写参数对象字段。
// 名称：rtw_free_mlme_priv_ie_data
// 地址：0x26a42
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_mlme_priv_ie_data(int param_1)

{
  rtw_buf_free(param_1 + 0x60c,param_1 + 0x610);
  rtw_buf_free(param_1 + 0x614,param_1 + 0x618);
  rtw_buf_free(param_1 + 0x61c,param_1 + 0x620);
  rtw_buf_free(param_1 + 0x5cc,param_1 + 0x5d0);
  rtw_buf_free(param_1 + 0x624,param_1 + 0x628);
  rtw_buf_free(param_1 + 0x62c,param_1 + 0x630);
  rtw_buf_free(param_1 + 0x634,param_1 + 0x638);
  rtw_buf_free(param_1 + 0x63c,param_1 + 0x640);
  rtw_buf_free(param_1 + 0x644,param_1 + 0x648);
  rtw_buf_free(param_1 + 0x64c,param_1 + 0x650);
  rtw_buf_free(param_1 + 0x654,param_1 + 0x658);
  rtw_buf_free(param_1 + 0x65c,param_1 + 0x660);
  rtw_buf_free(param_1 + 0x66c,param_1 + 0x670);
  rtw_buf_free(param_1 + 0x674,param_1 + 0x678);
  rtw_buf_free(param_1 + 0x67c,param_1 + 0x680);
  rtw_buf_free(param_1 + 0x684,param_1 + 0x688);
  rtw_buf_free(param_1 + 0x68c,param_1 + 0x690);
  rtw_buf_free(param_1 + 0x694,param_1 + 0x698);
  return;
}
