// 功能：实现 rtl8821c_set_FwPwrMode_rfon_ctrl_cmd：设置、写入或发送数据；调用 _rtl8821c_set_FwPwrMode_cmd，读写参数对象字段。
// 名称：rtl8821c_set_FwPwrMode_rfon_ctrl_cmd
// 地址：0xafec2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_set_FwPwrMode_rfon_ctrl_cmd
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtl8821c_set_FwPwrMode_cmd
            (param_1,*(undefined1 *)(*(int *)(param_1 + 0x14) + 0xbec),param_2,
             *(int *)(param_1 + 0x14),param_4);
  return;
}
