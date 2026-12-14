// 功能：实现 lockdownd_receive：查询、读取或获取所需数据；调用 property_list_service_receive_plist，操作全局量 DAT_00024a20，根据条件分支处理，返回处理结果。
// 名称：lockdownd_receive
// 地址：0x18f10
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 lockdownd_receive(undefined4 *param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0 || param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (*param_2 != 0) {
    return 0xffffffff;
  }
  iVar1 = property_list_service_receive_plist(*param_1);
  if (iVar1 + 5U < 6) {
    return *(undefined4 *)(&DAT_00024a20 + (iVar1 + 5U) * 4);
  }
  return 0xffffff00;
}
