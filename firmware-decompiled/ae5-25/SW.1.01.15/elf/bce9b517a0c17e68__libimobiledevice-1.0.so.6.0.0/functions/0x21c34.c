// 功能：实现 companion_proxy_stop_forwarding_service_port：清理、释放相关资源或注销对象；调用 plist_new_dict、plist_new_string、plist_dict_set_item、plist_new_uint、companion_proxy_send，使用字符串 "StopForwardingServicePort"，根据条件分支处理，返回处理结果。
// 名称：companion_proxy_stop_forwarding_service_port
// 地址：0x21c34
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int companion_proxy_stop_forwarding_service_port(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;

  if (param_1 == 0) {
    iVar3 = -1;
  }
  else {
    uVar1 = plist_new_dict();
    local_14 = uVar1;
    uVar2 = plist_new_string("StopForwardingServicePort");
    plist_dict_set_item(uVar1,"Command",uVar2);
    uVar1 = local_14;
    uVar2 = plist_new_uint(param_2,0);
    plist_dict_set_item(uVar1,"GizmoRemotePortNumber",uVar2);
    iVar3 = companion_proxy_send(param_1,local_14);
    plist_free(local_14);
    local_14 = 0;
    if ((iVar3 == 0) && (iVar3 = companion_proxy_receive(param_1,&local_14), iVar3 == 0)) {
      plist_free(local_14);
      return 0;
    }
  }
  return iVar3;
}
