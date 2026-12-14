// 功能：移除并释放 devres 资源：devres_remove 找到节点后执行其 release 回调，再 devres_free 释放节点。
// 名称：devres_release
// 地址：0xc05877d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devres_release(undefined4 param_1,code *param_2)

{
  int iVar1;

  iVar1 = devres_remove();
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  (*param_2)(param_1,iVar1);
  devres_free(iVar1);
  return 0;
}
