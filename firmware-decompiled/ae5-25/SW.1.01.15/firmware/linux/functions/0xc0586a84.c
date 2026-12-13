// 功能：功能未能确认；可见对 device_remove_properties、device_del 的调用。
// 名称：platform_device_del.part.0
// 地址：0xc0586a84
// 组件：Linux
// 反编译器：Ghidra 12.2

void platform_device_del_part_0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  device_remove_properties(param_1 + 0x10);
  device_del(param_1 + 0x10);
  if (*(char *)(param_1 + 8) != '\0') {
    ida_simple_remove(0xc08497c8,*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xfffffffe;
  }
  uVar2 = *(uint *)(param_1 + 0x148);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      iVar1 = uVar3 * 0x20;
      uVar3 = uVar3 + 1;
      if (*(int *)(*(int *)(param_1 + 0x14c) + iVar1 + 0x14) != 0) {
        release_resource();
        uVar2 = *(uint *)(param_1 + 0x148);
      }
    } while (uVar3 < uVar2);
  }
  return;
}
