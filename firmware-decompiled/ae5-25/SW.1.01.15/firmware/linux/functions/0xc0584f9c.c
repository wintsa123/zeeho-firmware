// 功能：移除设备属性文件：遍历总线/类的 device_attrs 表，对每一项调用 device_remove_file。
// 名称：device_remove_attrs.part.0
// 地址：0xc0584f9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_remove_attrs_part_0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  if (**(int **)(param_1 + 0xc) != 0) {
    iVar2 = 0x10;
    do {
      device_remove_file(param_2);
      piVar1 = (int *)(*(int *)(param_1 + 0xc) + iVar2);
      iVar2 = iVar2 + 0x10;
    } while (*piVar1 != 0);
  }
  return;
}
