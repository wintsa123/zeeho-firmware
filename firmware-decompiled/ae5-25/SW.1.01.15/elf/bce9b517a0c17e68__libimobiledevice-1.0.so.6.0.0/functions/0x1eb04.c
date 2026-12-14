// 功能：实现 house_arrest_send_request：设置、写入或发送数据；调用 plist_get_node_type、property_list_service_send_xml_plist，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：house_arrest_send_request
// 地址：0x1eb04
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int house_arrest_send_request(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  if (param_2 == 0 || *param_1 == 0) {
    return -1;
  }
  iVar1 = plist_get_node_type(param_2);
  if (iVar1 != 5) {
    return -2;
  }
  if (param_1[1] != 0) {
    return -4;
  }
  iVar1 = property_list_service_send_xml_plist(*param_1,param_2,extraout_r2,0,param_4);
  if (3 < iVar1 + 3U) {
    iVar1 = -0x100;
  }
  return iVar1;
}
