// 功能：实现 mobilebackup2_client_free：清理、释放相关资源或注销对象；调用 device_link_service_disconnect、device_link_service_client_free、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mobilebackup2_client_free
// 地址：0x23df4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int mobilebackup2_client_free(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    if (*param_1 == 0) {
      iVar1 = 0;
    }
    else {
      device_link_service_disconnect(*param_1,0,param_3,param_4,param_4);
      iVar1 = device_link_service_client_free(*param_1);
      if (4 < (iVar1 + 4U & 0xffff)) {
        iVar1 = -0x100;
      }
    }
    free(param_1);
  }
  return iVar1;
}
