// 功能：实现 mobilesync_client_new：初始化、分配或创建对象并建立所需关联；调用 device_link_service_client_new、malloc、device_link_service_version_exchange、debug_info_real、mobilesync_client_free，使用字符串 "mobilesync_client_new"，根据条件分支处理，读写参数对象字段。
// 名称：mobilesync_client_new
// 地址：0x21728
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int mobilesync_client_new(int param_1,short *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_14;

  if ((((param_1 == 0) || (param_2 == (short *)0x0)) || (*param_2 == 0)) ||
     ((param_3 == (int *)0x0 || (local_14 = *param_3, local_14 != 0)))) {
    iVar1 = -1;
  }
  else {
    iVar1 = device_link_service_client_new(param_1,param_2,&local_14,0,param_1,param_2,param_3);
    if ((iVar1 + 4U & 0xffff) < 5) {
      if (iVar1 == 0) {
        piVar2 = malloc(0xc);
        uVar3 = 0;
        piVar2[2] = 0;
        *piVar2 = local_14;
        piVar2[1] = 0;
        iVar1 = device_link_service_version_exchange();
        if ((iVar1 + 4U & 0xffff) < 5) {
          if (iVar1 == 0) {
            *param_3 = (int)piVar2;
            return 0;
          }
        }
        else {
          iVar1 = -0x100;
        }
        debug_info_real("mobilesync_client_new","src/mobilesync.c",0x58,
                        "version exchange failed, error %d",iVar1,uVar3);
        mobilesync_client_free(piVar2);
      }
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
