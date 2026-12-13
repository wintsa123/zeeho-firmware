// 功能：功能未能确认；设备资源管理的申请路径（devm_request_resource），调用 devres_alloc_node、__request_resource、devres_add。
// 名称：devm_request_resource
// 地址：0xc0421c14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devm_request_resource(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)devres_alloc_node(0xc04219a5,4,0x24000c0,0xffffffff);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    *puVar1 = param_3;
    iVar2 = __request_resource(param_2,param_3);
    if (iVar2 == 0) {
      devres_add(param_1,puVar1);
      uVar3 = 0;
    }
    else {
      dev_err(param_1,"resource collision: %pR conflicts with %s %pR\n",param_3,
              *(undefined4 *)(iVar2 + 8),iVar2);
      devres_free(puVar1);
      uVar3 = 0xfffffff0;
    }
  }
  return uVar3;
}
