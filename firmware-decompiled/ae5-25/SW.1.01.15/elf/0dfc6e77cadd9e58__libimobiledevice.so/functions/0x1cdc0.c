// 功能：实现 device_link_service_receive_message：查询、读取或获取所需数据；调用 property_list_service_receive_plist、FUN_0001c940、debug_info_real，使用字符串 "device_link_service_receive_message"，根据条件分支处理，读写参数对象字段。
// 名称：device_link_service_receive_message
// 地址：0x1cdc0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 device_link_service_receive_message(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (undefined4 *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_2 = 0;
    iVar1 = property_list_service_receive_plist(*param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0001c940(*param_2,param_3);
      if (iVar1 == 0) {
        debug_info_real("device_link_service_receive_message","src/device_link_service.c",0x164,
                        "Did not receive a DL* message as expected!");
        uVar2 = 0xfffffffe;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xfffffffd;
    }
  }
  return uVar2;
}
