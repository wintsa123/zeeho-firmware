// 功能：实现 get_auth_wifi：查询、读取或获取所需数据；操作全局量 DAT_00132fac，根据条件分支处理，读写参数对象字段。
// 名称：get_auth_wifi
// 地址：0x23650
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void get_auth_wifi(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  if ((param_1 == 0xea) && (DAT_00132fac == 0xcc)) {
    *param_2 = 0xeb;
  }
  return;
}
