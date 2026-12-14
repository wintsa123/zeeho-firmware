// 功能：实现 property_list_service_client_new：初始化、分配或创建对象并建立所需关联；调用 service_client_new、malloc，操作全局量 DAT_000241a0，根据条件分支处理，读写参数对象字段。
// 名称：property_list_service_client_new
// 地址：0x18774
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 property_list_service_client_new(int param_1,short *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_14 [2];

  if (((param_2 == (short *)0x0 || param_1 == 0) || (param_3 == (int *)0x0 || *param_2 == 0)) ||
     (local_14[0] = *param_3, local_14[0] != 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = service_client_new(param_1,param_2,local_14);
    if (iVar1 == 0) {
      piVar2 = malloc(4);
      *param_3 = (int)piVar2;
      *piVar2 = local_14[0];
      return 0;
    }
    if (iVar1 + 7U < 8) {
      uVar3 = *(undefined4 *)(&DAT_000241a0 + (iVar1 + 7U) * 4);
    }
    else {
      uVar3 = 0xffffff00;
    }
  }
  return uVar3;
}
