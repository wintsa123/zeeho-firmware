// 功能：功能未能确认；函数体调用了 FUN_000976be、FUN_00097514。
// 名称：FUN_00091e78
// 地址：0x91e78
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00091e78(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_000976be(0x10);
  *puVar1 = 1;
  uVar2 = FUN_00097514(param_1);
  puVar1[2] = uVar2;
  return puVar1;
}
