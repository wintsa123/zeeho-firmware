// 功能：功能未能确认；可见对 property_list_service_client_new、idevice_get_udid 的调用。
// 名称：lockdownd_client_new
// 地址：0x1f340
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 lockdownd_client_new(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_1c;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    uVar4 = 0xffffffff;
  }
  else {
    local_1c = 0;
    iVar1 = property_list_service_client_new
                      (param_1,&DAT_0003aaf8,&local_1c,0,param_1,param_2,param_3);
    if (iVar1 == 0) {
      puVar2 = malloc(0x14);
      *puVar2 = local_1c;
      puVar2[1] = 0;
      puVar2[2] = 0;
      iVar1 = idevice_get_udid(param_1,puVar2 + 3);
      if (iVar1 != 0) {
        debug_info_real("lockdownd_client_new","src/lockdown.c",0x2a3,"failed to get device udid.");
      }
      debug_info_real("lockdownd_client_new","src/lockdown.c",0x2a5,"device udid: %s",puVar2[3]);
      pcVar3 = (char *)0x0;
      if (param_3 != (char *)0x0) {
        pcVar3 = strdup(param_3);
      }
      puVar2[4] = pcVar3;
      *param_2 = puVar2;
      uVar4 = 0;
    }
    else {
      uVar4 = 0xfffffff8;
      debug_info_real("lockdownd_client_new","src/lockdown.c",0x299,
                      "could not connect to lockdownd (device %s)",*param_1);
    }
  }
  return uVar4;
}
