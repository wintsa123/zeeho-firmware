// 功能：功能未能确认；可见对 service_client_new、afc_client_new_with_service_client 的调用。
// 名称：afc_client_new
// 地址：0x1a644
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int afc_client_new(int param_1,short *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint local_14 [2];

  local_14[0] = (uint)(param_2 == (short *)0x0);
  if (param_1 == 0) {
    local_14[0] = 1;
  }
  if ((local_14[0] != 0) || (*param_2 == 0)) {
    return 7;
  }
  iVar1 = service_client_new(param_1,param_2,local_14);
  iVar2 = 0x1e;
  if (iVar1 == 0) {
    iVar2 = afc_client_new_with_service_client(local_14[0],param_3);
    if (iVar2 != 0) {
      service_client_free(local_14[0]);
      return iVar2;
    }
    *(undefined4 *)(*param_3 + 0x24) = 1;
    iVar2 = 0;
  }
  return iVar2;
}
