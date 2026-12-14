// 功能：实现 house_arrest_client_new：初始化、分配或创建对象并建立所需关联；调用 property_list_service_client_new、malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：house_arrest_client_new
// 地址：0x20f2c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int house_arrest_client_new(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 *puStack_10;

  local_14 = 0;
  puStack_10 = param_3;
  iVar1 = property_list_service_client_new(param_1,param_2,&local_14,0,param_1);
  if (iVar1 + 3U < 4) {
    if (iVar1 == 0) {
      puVar2 = malloc(8);
      *param_3 = puVar2;
      *puVar2 = local_14;
      puVar2[1] = 0;
    }
  }
  else {
    iVar1 = -0x100;
  }
  return iVar1;
}
