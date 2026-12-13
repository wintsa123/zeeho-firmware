// 功能：功能未能确认；设备资源管理的申请路径（__devm_request_region），调用 devres_alloc_node、__request_region、devres_free。
// 名称：__devm_request_region
// 地址：0xc0421eb4
// 组件：Linux
// 反编译器：Ghidra 12.2

int __devm_request_region
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)devres_alloc_node(0xc0421fa1,0xc,0x24000c0,0xffffffff);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    iVar2 = __request_region(param_2,param_3,param_4,param_5,0);
    if (iVar2 == 0) {
      devres_free(puVar1);
      return 0;
    }
    devres_add(param_1,puVar1);
  }
  return iVar2;
}
