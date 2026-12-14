// 功能：以 devres 方式分配输入设备：分配 devres 节点、调用 input_allocate_device 并注册自动释放回调。
// 名称：devm_input_allocate_device
// 地址：0xc05e52e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_input_allocate_device(undefined4 param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)devres_alloc_node(0xc05e52d9,4,0x24000c0,0xffffffff);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = input_allocate_device();
    if (iVar2 == 0) {
      devres_free(piVar1);
    }
    else {
      *(undefined4 *)(iVar2 + 0x188) = param_1;
      *(undefined1 *)(iVar2 + 0x2dc) = 1;
      *piVar1 = iVar2;
      devres_add(param_1,piVar1);
    }
  }
  return iVar2;
}
