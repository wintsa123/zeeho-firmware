// 功能：功能未能确认；可见对 property_list_service_client_new、property_list_service_enable_ssl 的调用。
// 名称：device_link_service_client_new
// 地址：0x1c9b4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 device_link_service_client_new(int param_1,short *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_14;

  if ((((param_1 == 0) || (param_2 == (short *)0x0)) || (*param_2 == 0)) ||
     ((param_3 == (int *)0x0 || (local_14 = *param_3, local_14 != 0)))) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar2 = property_list_service_client_new(param_1,param_2,&local_14,0,param_1);
    if (iVar2 == 0) {
      piVar3 = malloc(4);
      sVar1 = param_2[1];
      *piVar3 = local_14;
      if ((char)sVar1 != '\0') {
        property_list_service_enable_ssl();
      }
      uVar4 = 0;
      *param_3 = (int)piVar3;
    }
    else {
      uVar4 = 0xfffffffd;
    }
  }
  return uVar4;
}
