// 功能：实现 webinspector_send：设置、写入或发送数据；调用 debug_info_real、debug_plist_real、plist_to_bin、plist_new_dict、plist_new_data，使用字符串 "webinspector_send"，根据条件分支处理，包含循环遍历。
// 名称：webinspector_send
// 地址：0x1dc7c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int webinspector_send(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  void *local_28;
  uint local_24;

  iVar4 = 0;
  local_28 = (void *)0x0;
  local_24 = 0;
  puVar6 = param_1;
  uVar7 = param_2;
  debug_info_real("webinspector_send","src/webinspector.c",0x74,"Sending webinspector message...",
                  param_1,param_2);
  debug_plist_real("webinspector_send","src/webinspector.c",0x75,param_2);
  plist_to_bin(param_2,&local_28,&local_24);
  if ((local_28 == (void *)0x0) || (local_24 == 0)) {
    iVar4 = -0x100;
    debug_info_real("webinspector_send","src/webinspector.c",0x7a,
                    "Error converting plist to binary.",puVar6,uVar7);
  }
  else {
    do {
      uVar1 = local_24;
      uVar5 = plist_new_dict();
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar7 = (undefined4)uVar5;
      if (uVar1 < 0x1fa0) {
        uVar3 = plist_new_data((int)local_28 + iVar4,uVar3,local_24,0);
        plist_dict_set_item(uVar7,"WIRFinalMessageKey",uVar3);
        uVar1 = local_24;
        local_24 = 0;
        iVar4 = iVar4 + uVar1;
      }
      else {
        iVar2 = (int)local_28 + iVar4;
        iVar4 = iVar4 + 0x1fa0;
        uVar3 = plist_new_data(iVar2,uVar3,0x1fa0,0);
        plist_dict_set_item(uVar7,"WIRPartialMessageKey",uVar3);
        local_24 = local_24 - 0x1fa0;
      }
      iVar2 = property_list_service_send_binary_plist(*param_1,uVar7);
      if (4 < iVar2 + 4U) {
        iVar2 = -0x100;
      }
      plist_free(uVar7);
      if (iVar2 != 0) {
        debug_info_real("webinspector_send","src/webinspector.c",0x98,
                        "Sending plist failed with error %d",iVar2);
        return iVar2;
      }
    } while (local_24 != 0);
    free(local_28);
    iVar4 = 0;
  }
  return iVar4;
}
