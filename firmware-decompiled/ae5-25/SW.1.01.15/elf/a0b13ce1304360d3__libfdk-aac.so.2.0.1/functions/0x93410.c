// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00093410
// 地址：0x93410
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00093410(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x30c);
  }
  return uVar1;
}
