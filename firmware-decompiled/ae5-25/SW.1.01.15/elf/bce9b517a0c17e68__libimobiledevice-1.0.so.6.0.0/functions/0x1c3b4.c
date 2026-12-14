// 功能：实现 instproxy_command_get_name：查询、读取或获取所需数据；调用 plist_dict_get_item、plist_get_string_val，使用字符串 "Command"，根据条件分支处理，读写参数对象字段。
// 名称：instproxy_command_get_name
// 地址：0x1c3b4
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void instproxy_command_get_name(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = plist_dict_get_item(param_1,"Command");
  if (iVar1 == 0) {
    *param_2 = 0;
    return;
  }
  plist_get_string_val(iVar1,param_2);
  return;
}
