// 功能：设备管理版本的 ioport_map：为 I/O 端口范围建立内存映射并注册 devres 资源，失败清理并返回错误。
// 名称：devm_ioport_map
// 地址：0xc053ea0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_ioport_map(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)devres_alloc_node(0xc053ea5d,4,0x24000c0,0xffffffff,param_4);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ioport_map(param_2,param_3);
    if (iVar2 == 0) {
      devres_free(piVar1);
      return 0;
    }
    *piVar1 = iVar2;
    devres_add(param_1,piVar1);
  }
  return iVar2;
}
