// 功能：实现 diagnostics_relay_client_free：清理、释放相关资源或注销对象；调用 property_list_service_client_free、free，根据条件分支处理，返回处理结果。
// 名称：diagnostics_relay_client_free
// 地址：0x1fdf0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 diagnostics_relay_client_free(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = property_list_service_client_free(*param_1);
    if (iVar1 == 0) {
      free(param_1);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffff00;
    }
  }
  return uVar2;
}
