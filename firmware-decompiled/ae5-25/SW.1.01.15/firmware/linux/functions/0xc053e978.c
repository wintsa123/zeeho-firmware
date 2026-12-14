// 功能：设备管理版本的 ioremap_nocache：把物理地址映射为不可缓存 I/O 内存，并通过 devres 在设备卸载时自动释放。
// 名称：devm_ioremap_nocache
// 地址：0xc053e978
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_ioremap_nocache
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)devres_alloc_node(0xc053e921,4,0x24000c0,0xffffffff,param_4);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ioremap(param_2,param_3);
    if (iVar2 == 0) {
      devres_free(piVar1);
      return 0;
    }
    *piVar1 = iVar2;
    devres_add(param_1,piVar1);
  }
  return iVar2;
}
