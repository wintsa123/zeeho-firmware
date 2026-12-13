// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00034514
// 地址：0x34514
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00034514(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1010);
  }
  return uVar1;
}
