// 功能：功能未能确认；设备资源管理的获取路径（devm_get_free_pages），调用 __get_free_pages、devres_alloc_node、free_pages。
// 名称：devm_get_free_pages
// 地址：0xc05875e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_get_free_pages(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = __get_free_pages(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 != 0) {
    piVar2 = (int *)devres_alloc_node(0xc0587491,8,0x24000c0,0xffffffff);
    if (piVar2 == (int *)0x0) {
      free_pages(iVar1,param_3);
      iVar1 = 0;
    }
    else {
      *piVar2 = iVar1;
      piVar2[1] = param_3;
      devres_add(param_1,piVar2);
    }
  }
  return iVar1;
}
