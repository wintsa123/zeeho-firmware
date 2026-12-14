// 功能：实现 property_list_service_client_new：初始化、分配或创建对象并建立所需关联；调用 service_client_new、malloc，操作全局量 DAT_00028a9a，根据条件分支处理，读写参数对象字段。
// 名称：property_list_service_client_new
// 地址：0x233e8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int property_list_service_client_new(int param_1,short *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int local_14;
  int *piStack_10;

  if ((((param_1 == 0) || (param_2 == (short *)0x0)) || (*param_2 == 0)) ||
     ((param_3 == (int *)0x0 || (local_14 = *param_3, local_14 != 0)))) {
    iVar1 = -1;
  }
  else {
    piStack_10 = param_3;
    iVar1 = service_client_new(param_1,param_2,&local_14,0,param_1);
    if (iVar1 == 0) {
      piVar2 = malloc(4);
      *param_3 = (int)piVar2;
      *piVar2 = local_14;
      iVar1 = 0;
    }
    else if (iVar1 + 4U < 5) {
      iVar1 = (int)*(short *)(&DAT_00028a9a + (iVar1 + 4U) * 2);
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
