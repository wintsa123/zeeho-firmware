// 功能：实现 mobilesync_client_free：清理、释放相关资源或注销对象；调用 device_link_service_disconnect、device_link_service_client_free、free，使用字符串 "All done, thanks for the memories"，根据条件分支处理。
// 名称：mobilesync_client_free
// 地址：0x216ec
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int mobilesync_client_free
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    device_link_service_disconnect
              (*param_1,"All done, thanks for the memories",param_3,param_4,param_4);
    iVar1 = device_link_service_client_free(*param_1);
    if (4 < (iVar1 + 4U & 0xffff)) {
      iVar1 = -0x100;
    }
    free(param_1);
  }
  return iVar1;
}
