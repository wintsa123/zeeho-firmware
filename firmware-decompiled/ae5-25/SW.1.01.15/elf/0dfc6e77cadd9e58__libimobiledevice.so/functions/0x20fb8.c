// 功能：实现 house_arrest_send_request：设置、写入或发送数据；调用 plist_get_node_type、property_list_service_send_xml_plist、debug_info_real，使用字符串 "house_arrest_send_request"，根据条件分支处理，读写参数对象字段。
// 名称：house_arrest_send_request
// 地址：0x20fb8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int house_arrest_send_request(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar2 = param_2;
    iVar1 = plist_get_node_type(param_2);
    if (iVar1 == 5) {
      if (param_1[1] == 0) {
        iVar1 = property_list_service_send_xml_plist(*param_1,param_2);
        if (iVar1 + 3U < 4) {
          if (iVar1 == 0) {
            return 0;
          }
        }
        else {
          iVar1 = -0x100;
        }
        debug_info_real("house_arrest_send_request","src/house_arrest.c",0x6b,
                        "could not send plist, error %d",iVar1,iVar2,param_3);
      }
      else {
        iVar1 = -4;
      }
    }
    else {
      iVar1 = -2;
    }
  }
  return iVar1;
}
