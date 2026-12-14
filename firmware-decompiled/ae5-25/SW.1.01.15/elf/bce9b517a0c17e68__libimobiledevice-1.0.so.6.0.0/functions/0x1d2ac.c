// 功能：实现 mobile_image_mounter_new：初始化、分配或创建对象并建立所需关联；调用 property_list_service_client_new、malloc、FUN_00022bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mobile_image_mounter_new
// 地址：0x1d2ac
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int mobile_image_mounter_new(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;

  local_14 = 0;
  iVar1 = property_list_service_client_new(param_1,param_2,&local_14);
  if (iVar1 + 3U < 4) {
    if (iVar1 == 0) {
      puVar2 = malloc(0x1c);
      *puVar2 = local_14;
      FUN_00022bdc(puVar2 + 1);
      *param_3 = puVar2;
      return 0;
    }
  }
  else {
    iVar1 = -0x100;
  }
  return iVar1;
}
