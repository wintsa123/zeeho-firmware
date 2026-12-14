// 功能：实现 webinspector_client_free：清理、释放相关资源或注销对象；调用 property_list_service_client_free、free，根据条件分支处理，返回处理结果。
// 名称：webinspector_client_free
// 地址：0x20ccc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int webinspector_client_free(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = property_list_service_client_free(*param_1);
    if (6 < iVar1 + 6U) {
      iVar1 = -0x100;
    }
    free(param_1);
  }
  return iVar1;
}
