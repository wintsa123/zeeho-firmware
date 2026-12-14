// 功能：销毁 devres 节点：调用 devres_remove 从设备链表摘除匹配项，再用 devres_free 释放节点。
// 名称：devres_destroy
// 地址：0xc05877bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devres_destroy(void)

{
  int iVar1;

  iVar1 = devres_remove();
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  devres_free();
  return 0;
}
