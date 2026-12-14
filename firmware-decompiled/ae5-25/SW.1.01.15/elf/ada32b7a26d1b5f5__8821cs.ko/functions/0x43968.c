// 功能：实现 rtw_set_vht_ext_cap：设置、写入或发送数据；调用 rtw_add_ext_cap_info、rtw_update_ext_cap_ie，读写参数对象字段。
// 名称：rtw_set_vht_ext_cap
// 地址：0x43968
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_set_vht_ext_cap(int param_1,int param_2)

{
  rtw_add_ext_cap_info(param_1 + 0x634,param_1 + 0x63e,0x3e);
  rtw_update_ext_cap_ie
            (param_1 + 0x634,*(undefined1 *)(param_1 + 0x63e),param_2 + 0x8c,param_2 + 0x88,0xc);
  return;
}
