// 功能：打开 USB 设备节点：按次设备号从 usb_minors 表找到 usb_driver 并 try_module_get，调用其 open 回调，替换 file->private_data 中的归属模块。
// 名称：usb_open
// 地址：0xc05c5c24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_open(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  down_read(&DAT_c08252e8);
  puVar3 = *(undefined4 **)((*(uint *)(param_1 + 0x2c) & 0xfffff) * 4 + -0x3f7b5f08);
  if (((puVar3 != (undefined4 *)0x0) && (iVar1 = try_module_get(*puVar3), iVar1 != 0)) &&
     (iVar1 = *(int *)((*(uint *)(param_1 + 0x2c) & 0xfffff) * 4 + -0x3f7b5f08), iVar1 != 0)) {
    if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
      module_put(**(undefined4 **)(param_2 + 0x14));
    }
    *(int *)(param_2 + 0x14) = iVar1;
    if (*(code **)(iVar1 + 0x30) != (code *)0x0) {
      uVar2 = (**(code **)(iVar1 + 0x30))(param_1,param_2);
      goto LAB_c05c5c76;
    }
  }
  uVar2 = 0xffffffed;
LAB_c05c5c76:
  up_read(&DAT_c08252e8);
  return uVar2;
}
