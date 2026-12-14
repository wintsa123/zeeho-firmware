// 功能：实现 companion_proxy_client_new：初始化、分配或创建对象并建立所需关联；调用 property_list_service_client_new、malloc，操作全局量 DAT_00026010，根据条件分支处理，读写参数对象字段。
// 名称：companion_proxy_client_new
// 地址：0x216a8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int companion_proxy_client_new(int param_1,short *param_2,undefined4 *param_3)

{
  int iVar1;
  uint *puVar2;
  uint local_14 [2];

  local_14[0] = (uint)(param_2 == (short *)0x0);
  if (param_1 == 0) {
    local_14[0] = 1;
  }
  *param_3 = 0;
  if ((local_14[0] == 0) && (*param_2 != 0)) {
    iVar1 = property_list_service_client_new(param_1,param_2,local_14);
    if (iVar1 + 6U < 7) {
      iVar1 = *(int *)(&DAT_00026010 + (iVar1 + 6U) * 4);
      if (iVar1 == 0) {
        puVar2 = malloc(8);
        puVar2[1] = 0;
        *param_3 = puVar2;
        *puVar2 = local_14[0];
      }
    }
    else {
      iVar1 = -0x100;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
